/*
 * XREFs of NtfsProcessRepairVerbIndexEntry @ 0x1C01EBAC8
 * Callers:
 *     NtfsRepairItem @ 0x1C01EF5D0 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostRepairRequest @ 0x1C0048DF4 (NtfsPostRepairRequest.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsFindIndexEntry @ 0x1C00D1A20 (NtfsFindIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsTryOpenFcb @ 0x1C012D194 (NtfsTryOpenFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01EE9C8 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddMsg @ 0x1C01F0310 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01F16E8 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsProcessRepairVerbIndexEntry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  _BYTE *PoolWithTag; // r12
  __int64 v9; // rdx
  int v10; // eax
  _DWORD *v11; // r8
  unsigned __int8 *v12; // rsi
  bool v13; // al
  __int64 v14; // rdi
  __int64 v15; // rsi
  bool v16; // al
  __int64 v17; // rdi
  int v18; // eax
  char v19; // di
  __int64 v20; // rsi
  char v21; // al
  __int64 v22; // rcx
  __int64 v23; // rdi
  unsigned __int8 v24; // al
  __int64 v25; // rbx
  _SLIST_ENTRY **v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // r9
  __int64 v29; // rsi
  __int64 v30; // rdi
  __int64 v31; // rbx
  __int64 v32; // [rsp+20h] [rbp-178h]
  size_t v33; // [rsp+38h] [rbp-160h]
  char v34; // [rsp+51h] [rbp-147h]
  bool v35; // [rsp+52h] [rbp-146h]
  char v36; // [rsp+53h] [rbp-145h] BYREF
  char v37; // [rsp+54h] [rbp-144h] BYREF
  char v38; // [rsp+55h] [rbp-143h]
  unsigned int v39; // [rsp+58h] [rbp-140h]
  __int64 v40; // [rsp+60h] [rbp-138h] BYREF
  __int64 v41; // [rsp+68h] [rbp-130h] BYREF
  __int64 v42; // [rsp+70h] [rbp-128h] BYREF
  int v44[2]; // [rsp+80h] [rbp-118h]
  _BYTE *v45; // [rsp+88h] [rbp-110h]
  __int16 *Scb; // [rsp+90h] [rbp-108h]
  PVOID Bcb; // [rsp+98h] [rbp-100h] BYREF
  _SLIST_ENTRY **v48; // [rsp+A0h] [rbp-F8h] BYREF
  BOOL v49; // [rsp+A8h] [rbp-F0h]
  __int64 v50; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v51; // [rsp+B8h] [rbp-E0h]
  __int64 v52; // [rsp+C0h] [rbp-D8h]
  __int64 v53; // [rsp+C8h] [rbp-D0h]
  __int64 v54; // [rsp+D0h] [rbp-C8h]
  __int16 v55; // [rsp+D8h] [rbp-C0h] BYREF
  __int16 v56; // [rsp+DAh] [rbp-BEh]
  __int64 v57; // [rsp+E0h] [rbp-B8h]
  __int16 v58; // [rsp+E8h] [rbp-B0h] BYREF
  __int16 v59; // [rsp+EAh] [rbp-AEh]
  __int64 v60; // [rsp+F0h] [rbp-A8h]
  __int64 v61; // [rsp+F8h] [rbp-A0h]
  _QWORD v62[19]; // [rsp+100h] [rbp-98h] BYREF
  char v63; // [rsp+1A8h] [rbp+10h] BYREF
  char v64; // [rsp+1B8h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v53 = v6;
  v7 = *(_QWORD *)(v6 + 32);
  v52 = v7;
  v42 = 0LL;
  v50 = 0LL;
  Bcb = 0LL;
  PoolWithTag = 0LL;
  v45 = 0LL;
  v40 = 0LL;
  Scb = 0LL;
  v34 = 0;
  v41 = 0LL;
  v48 = 0LL;
  *(_QWORD *)v44 = *(_QWORD *)(a1 + 64);
  v54 = *(_QWORD *)v44;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || *(_QWORD *)(v6 + 46) != *(_QWORD *)L"$I30" )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  v9 = 2 * (unsigned int)*(unsigned __int8 *)(v6 + 45) + 16 + v6 + 32;
  v51 = v9;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    v59 = 2 * *(unsigned __int8 *)(v6 + 45);
    v58 = v59;
    v60 = v6 + 46;
    v56 = 2 * *(unsigned __int8 *)(v9 + 64);
    v55 = v56;
    v57 = v9 + 66;
    NtfsRepairLogAddMsg(
      a3,
      25017LL,
      L"%I64x%wZ%wZ%x%x",
      v7,
      &v58,
      &v55,
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( v7 == v42 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3034399LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3034399LL);
  }
  v10 = NtfsTryOpenFcb(a1, *(__int64 *)v44, 12, &v40, v7);
  v39 = v10;
  if ( v10 == -1073741275 || v10 == -1073741807 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x4040uLL;
  }
  else
  {
    if ( v10 < 0 )
    {
      *(_QWORD *)(a2 + 112) |= 0x40uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v39, 3034444LL);
      NtfsRaiseStatusInternal(a1, v39, 0, 0, 3034444LL);
    }
    Scb = NtfsCreateScb(a1, v40, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    if ( !Scb )
    {
      *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x800040uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3034466LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3034466LL);
    }
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
    v34 = 1;
    if ( !(unsigned __int8)NtfsFindIndexEntry(a1, (__int64)Scb, v51, 0, 0LL, &Bcb, &v50, 0LL) )
    {
      *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x4040uLL;
      goto LABEL_60;
    }
    v12 = (unsigned __int8 *)(v50 + 16);
    v61 = v50 + 16;
    v13 = v7 != *(_QWORD *)(v50 + 16);
    v49 = v13;
    v35 = v13;
    v14 = *(_QWORD *)v50;
    v42 = *(_QWORD *)v50;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *(unsigned __int8 *)(v50 + 80) + 66, 0x4846744Eu);
    v45 = PoolWithTag;
    memmove(PoolWithTag, v12, 2LL * v12[64] + 66);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, *((_QWORD *)Scb + 21), 0);
    v34 = 0;
    v15 = v40;
    if ( v40 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v40 + 88) + 640LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v15 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v15 + 88) + 640LL, 0LL);
      NtfsTeardownStructures(a1, v40, 0LL, 0, &v37);
      if ( !v37 )
        NtfsReleaseFcbEx(a1, v40, 0);
      v40 = 0LL;
      v7 = v52;
      PoolWithTag = v45;
      v16 = v35;
      v14 = v42;
    }
    else
    {
      v16 = v49;
    }
    if ( v16 )
    {
      v17 = *(_QWORD *)v44;
    }
    else
    {
      v32 = v14;
      v17 = *(_QWORD *)v44;
      v18 = NtfsTryOpenFcb(a1, *(__int64 *)v44, 15, &v41, v32);
      v39 = v18;
      if ( v18 != -1073741807 && v18 != -1073741275 )
      {
        if ( v18 < 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v39, 3034610LL);
          NtfsRaiseStatusInternal(a1, v39, 0, 0, 3034610LL);
        }
        v19 = 0;
        v38 = 0;
        v36 = 0;
        memset(v62, 0, 0x58uLL);
        v20 = v41;
        v21 = NtfsLookupInFileRecord(a1, v41, (_DWORD *)(v41 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v62);
        while ( v21 )
        {
          v23 = v62[0] + *(unsigned __int16 *)(v62[0] + 20LL);
          if ( *(_QWORD *)v23 == v7 && (unsigned int)*(_QWORD *)v23 == *(_DWORD *)PoolWithTag )
          {
            v24 = *(_BYTE *)(v23 + 64);
            if ( v24 == PoolWithTag[64]
              && !memcmp((const void *)(v23 + 66), PoolWithTag + 66, 2LL * v24)
              && *(_BYTE *)(v23 + 65) == PoolWithTag[65] )
            {
              v19 = 1;
              break;
            }
          }
          if ( v62[5] )
          {
            LODWORD(v33) = 0;
            v21 = NtfsLookupExternalAttribute(a1, v20, 0x30u, 0LL, 0LL, 0, 0LL, v33, (__int64)v62);
          }
          else
          {
            v21 = NtfsLookupInFileRecord(a1, v20, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v62);
          }
          v19 = v38;
        }
        NtfsCleanupAttributeContext(v22, v62);
        v25 = *(_QWORD *)v44;
        ExAcquirePushLockSharedEx(*(_QWORD *)v44 + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
        ExReleasePushLockEx(v25 + 640, 0LL);
        NtfsTeardownStructures(a1, v41, 0LL, 0, &v36);
        if ( !v36 )
          NtfsReleaseFcbEx(a1, v41, 0);
        v41 = 0LL;
        if ( v19 )
        {
          *(_QWORD *)(a3 + 96) |= 0x100000000000uLL;
          *(_QWORD *)(a2 + 112) |= 0x20004040uLL;
          PoolWithTag = v45;
          goto LABEL_60;
        }
        PoolWithTag = v45;
        v17 = v25;
      }
    }
    NtfsRepairDeleteIndexEntryByName(a1, (__int64)&v42, a3);
    if ( (*(_BYTE *)(v53 + 2) & 2) != 0 && !WORD2(v42) )
    {
      v39 = NtfsInitializeIrpContext(0LL, 0, 0, &v48);
      if ( (v39 & 0x80000000) == 0 )
      {
        v26 = v48;
        NtfsSetIrpContextVcb((__int64)v48, v17);
        *((_DWORD *)v26 + 5) = -1073741566;
        NtfsAttachCorruption_BadOrOrphanFRS(v27, 0x1002u, 3034758, v28, (int *)&v42, 0LL, 0);
        NtfsAttachRepairInfoPriv((__int64)v26, 65792, 0LL, (_LIST_ENTRY *)0x162002E4E86LL);
        if ( v26[43] )
          NtfsPostRepairRequest((__int64)v26, 0LL);
      }
    }
  }
LABEL_60:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v34 )
    NtfsReleaseFcbEx(a1, *((_QWORD *)Scb + 21), 0);
  v29 = v40;
  if ( v40 )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(v40 + 88) + 640LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v29 + 28));
    ExReleasePushLockEx(*(_QWORD *)(v29 + 88) + 640LL, 0LL);
    NtfsTeardownStructures(a1, v40, 0LL, 0, &v64);
    if ( !v64 )
      NtfsReleaseFcbEx(a1, v40, 0);
  }
  v30 = v41;
  if ( v41 )
  {
    v63 = 0;
    v31 = *(_QWORD *)v44;
    ExAcquirePushLockSharedEx(*(_QWORD *)v44 + 640LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v30 + 28));
    ExReleasePushLockEx(v31 + 640, 0LL);
    NtfsTeardownStructures(a1, v41, 0LL, 0, &v63);
    if ( !v63 )
      NtfsReleaseFcbEx(a1, v41, 0);
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v48 )
    NtfsCleanupIrpContext((__int64)v48, 0, v11);
}
