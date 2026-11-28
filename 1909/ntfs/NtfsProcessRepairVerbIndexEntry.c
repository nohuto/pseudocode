/*
 * XREFs of NtfsProcessRepairVerbIndexEntry @ 0x1C021CF60
 * Callers:
 *     NtfsRepairItem @ 0x1C0220D14 (NtfsRepairItem.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetIrpContextVcb @ 0x1C001B1AC (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostRepairRequest @ 0x1C004CA50 (NtfsPostRepairRequest.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsFindIndexEntry @ 0x1C00DB330 (NtfsFindIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsTryOpenFcb @ 0x1C0120270 (NtfsTryOpenFcb.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C021FFC0 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddMsg @ 0x1C0221BD4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C0222FFC (NtfsRepairRedirect.c)
 */

void __fastcall NtfsProcessRepairVerbIndexEntry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  _BYTE *PoolWithTag; // r12
  unsigned __int8 v9; // cl
  __int16 v10; // dx
  __int64 v11; // rcx
  int v12; // eax
  unsigned __int8 *v13; // rsi
  bool v14; // al
  __int64 v15; // rdi
  __int64 v16; // rsi
  bool v17; // al
  __int64 v18; // rdi
  int v19; // eax
  char v20; // di
  __int64 v21; // rsi
  char v22; // al
  __int64 v23; // rcx
  __int64 v24; // rdi
  unsigned __int8 v25; // al
  __int64 v26; // rbx
  _DWORD *v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // r9
  __int64 v30; // rsi
  __int64 v31; // rdi
  __int64 v32; // rbx
  __int64 v33; // [rsp+20h] [rbp-178h]
  size_t Size; // [rsp+38h] [rbp-160h]
  char v35; // [rsp+51h] [rbp-147h]
  bool v36; // [rsp+52h] [rbp-146h]
  char v37; // [rsp+53h] [rbp-145h] BYREF
  char v38; // [rsp+54h] [rbp-144h] BYREF
  char v39; // [rsp+55h] [rbp-143h]
  unsigned int v40; // [rsp+58h] [rbp-140h]
  __int64 v41; // [rsp+60h] [rbp-138h] BYREF
  int v42[2]; // [rsp+68h] [rbp-130h] BYREF
  __int64 v43; // [rsp+70h] [rbp-128h] BYREF
  int v45[2]; // [rsp+80h] [rbp-118h]
  _BYTE *v46; // [rsp+88h] [rbp-110h]
  __int16 *Scb; // [rsp+90h] [rbp-108h]
  PVOID Bcb; // [rsp+98h] [rbp-100h] BYREF
  void *v49; // [rsp+A0h] [rbp-F8h] BYREF
  BOOL v50; // [rsp+A8h] [rbp-F0h]
  __int64 v51; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v52; // [rsp+B8h] [rbp-E0h]
  __int64 v53; // [rsp+C0h] [rbp-D8h]
  __int64 v54; // [rsp+C8h] [rbp-D0h] BYREF
  __int64 v55; // [rsp+D0h] [rbp-C8h]
  __int64 v56; // [rsp+D8h] [rbp-C0h] BYREF
  __int64 v57; // [rsp+E0h] [rbp-B8h]
  __int64 v58; // [rsp+E8h] [rbp-B0h]
  __int64 v59; // [rsp+F0h] [rbp-A8h]
  __int64 v60; // [rsp+F8h] [rbp-A0h]
  __int64 v61[19]; // [rsp+100h] [rbp-98h] BYREF
  char v62; // [rsp+1A8h] [rbp+10h] BYREF
  char v63; // [rsp+1B8h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v58 = v6;
  v7 = *(_QWORD *)(v6 + 32);
  v53 = v7;
  v43 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v51 = 0LL;
  Bcb = 0LL;
  PoolWithTag = 0LL;
  v46 = 0LL;
  v41 = 0LL;
  Scb = 0LL;
  v35 = 0;
  *(_QWORD *)v42 = 0LL;
  memset(v61, 0, 0x58uLL);
  v49 = 0LL;
  *(_QWORD *)v45 = *(_QWORD *)(a1 + 96);
  v59 = *(_QWORD *)v45;
  *(_WORD *)(v6 + 2) |= 0x10u;
  v9 = *(_BYTE *)(v6 + 45);
  if ( 2LL * v9 != 8 || *(_QWORD *)(v6 + 46) != *(_QWORD *)L"$I30" )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v9 = *(_BYTE *)(v6 + 45);
  }
  v10 = v9;
  v11 = v6 + 48 + 2LL * v9;
  v52 = v11;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    WORD1(v56) = 2 * v10;
    LOWORD(v56) = 2 * v10;
    v57 = v6 + 46;
    WORD1(v54) = 2 * *(unsigned __int8 *)(v11 + 64);
    LOWORD(v54) = WORD1(v54);
    v55 = v11 + 66;
    NtfsRepairLogAddMsg(
      a3,
      25017LL,
      L"%I64x%wZ%wZ%x%x",
      v7,
      &v56,
      &v54,
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( v7 == v43 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3034454LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3034454LL);
  }
  v12 = NtfsTryOpenFcb(a1, *(__int64 *)v45, 12, &v41, v7);
  v40 = v12;
  if ( v12 == -1073741275 || v12 == -1073741807 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x4040uLL;
  }
  else
  {
    if ( v12 < 0 )
    {
      *(_QWORD *)(a2 + 112) |= 0x40uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v40, 3034499LL);
      NtfsRaiseStatusInternal(a1, v40, 0, 0, 3034499LL);
    }
    Scb = NtfsCreateScb(a1, v41, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    if ( !Scb )
    {
      *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x800040uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3034521LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3034521LL);
    }
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
    v35 = 1;
    if ( !(unsigned __int8)NtfsFindIndexEntry(a1, (__int64)Scb, v52, 0, 0LL, &Bcb, &v51, 0LL) )
    {
      *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x4040uLL;
      goto LABEL_62;
    }
    v13 = (unsigned __int8 *)(v51 + 16);
    v60 = v51 + 16;
    v14 = v7 != *(_QWORD *)(v51 + 16);
    v50 = v14;
    v36 = v14;
    v15 = *(_QWORD *)v51;
    v43 = *(_QWORD *)v51;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *(unsigned __int8 *)(v51 + 80) + 66, 0x4846744Eu);
    v46 = PoolWithTag;
    memmove(PoolWithTag, v13, 2LL * v13[64] + 66);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, *((_QWORD *)Scb + 21), 0);
    v35 = 0;
    v16 = v41;
    if ( v41 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v41 + 96) + 648LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v16 + 96) + 648LL, 0LL);
      NtfsTeardownStructures(a1, v41, 0LL, 0, &v38);
      if ( !v38 )
        NtfsReleaseFcbEx(a1, v41, 0);
      v41 = 0LL;
      v7 = v53;
      v15 = v43;
      PoolWithTag = v46;
      v17 = v36;
    }
    else
    {
      v17 = v50;
    }
    if ( v17 )
    {
      v18 = *(_QWORD *)v45;
    }
    else
    {
      v33 = v15;
      v18 = *(_QWORD *)v45;
      v19 = NtfsTryOpenFcb(a1, *(__int64 *)v45, 15, (__int64 *)v42, v33);
      v40 = v19;
      if ( v19 != -1073741807 && v19 != -1073741275 )
      {
        if ( v19 < 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v40, 3034665LL);
          NtfsRaiseStatusInternal(a1, v40, 0, 0, 3034665LL);
        }
        v20 = 0;
        v39 = 0;
        v37 = 0;
        v21 = *(_QWORD *)v42;
        v22 = NtfsLookupInFileRecord(
                a1,
                *(__int64 *)v42,
                (_DWORD *)(*(_QWORD *)v42 + 8LL),
                48,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (__int64)v61);
        while ( v22 )
        {
          v24 = v61[0] + *(unsigned __int16 *)(v61[0] + 20);
          if ( *(_QWORD *)v24 == v7 && *(_DWORD *)v24 == *(_DWORD *)PoolWithTag )
          {
            v25 = *(_BYTE *)(v24 + 64);
            if ( v25 == PoolWithTag[64]
              && !memcmp((const void *)(v24 + 66), PoolWithTag + 66, 2LL * v25)
              && *(_BYTE *)(v24 + 65) == PoolWithTag[65] )
            {
              v20 = 1;
              break;
            }
          }
          if ( v61[5] )
          {
            LODWORD(Size) = 0;
            v22 = NtfsLookupExternalAttribute(a1, v21, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v61);
          }
          else
          {
            v22 = NtfsLookupInFileRecord(a1, v21, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v61);
          }
          v20 = v39;
        }
        NtfsCleanupAttributeContext(v23, v61);
        v26 = *(_QWORD *)v45;
        ExAcquirePushLockSharedEx(*(_QWORD *)v45 + 648LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v21 + 28));
        ExReleasePushLockEx(v26 + 648, 0LL);
        NtfsTeardownStructures(a1, *(__int64 *)v42, 0LL, 0, &v37);
        if ( !v37 )
          NtfsReleaseFcbEx(a1, *(__int64 *)v42, 0);
        *(_QWORD *)v42 = 0LL;
        if ( v20 )
        {
          *(_QWORD *)(a3 + 96) |= 0x100000000000uLL;
          *(_QWORD *)(a2 + 112) |= 0x20004040uLL;
          PoolWithTag = v46;
          goto LABEL_62;
        }
        PoolWithTag = v46;
        v18 = v26;
      }
    }
    NtfsRepairDeleteIndexEntryByName(a1, (__int64)&v43, a3);
    if ( (*(_BYTE *)(v58 + 2) & 2) != 0 && !WORD2(v43) )
    {
      if ( v49 )
        memset(v49, 0, 0x1F0uLL);
      v40 = NtfsInitializeIrpContextInternal(0LL, 0, 0, (unsigned __int64 *)&v49);
      if ( (v40 & 0x80000000) == 0 )
      {
        v27 = v49;
        NtfsSetIrpContextVcb((__int64)v49, v18);
        v27[5] = -1073741566;
        NtfsAttachCorruption_BadOrOrphanFRS(v28, 0x1002u, 3034813, v29, (int *)&v43, 0LL, 0);
        NtfsAttachRepairInfoPriv((__int64)v27, 65792, 0LL, (_LIST_ENTRY *)0x162002E4EBDLL);
        if ( *((_QWORD *)v27 + 47) )
          NtfsPostRepairRequest((__int64)v27, 0LL);
      }
    }
  }
LABEL_62:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v35 )
    NtfsReleaseFcbEx(a1, *((_QWORD *)Scb + 21), 0);
  v30 = v41;
  if ( v41 )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(v41 + 96) + 648LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v30 + 28));
    ExReleasePushLockEx(*(_QWORD *)(v30 + 96) + 648LL, 0LL);
    NtfsTeardownStructures(a1, v41, 0LL, 0, &v63);
    if ( !v63 )
      NtfsReleaseFcbEx(a1, v41, 0);
  }
  v31 = *(_QWORD *)v42;
  if ( *(_QWORD *)v42 )
  {
    v62 = 0;
    v32 = *(_QWORD *)v45;
    ExAcquirePushLockSharedEx(*(_QWORD *)v45 + 648LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v31 + 28));
    ExReleasePushLockEx(v32 + 648, 0LL);
    NtfsTeardownStructures(a1, *(__int64 *)v42, 0LL, 0, &v62);
    if ( !v62 )
      NtfsReleaseFcbEx(a1, *(__int64 *)v42, 0);
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v49 )
    NtfsCleanupIrpContext((__int64)v49, 0);
}
