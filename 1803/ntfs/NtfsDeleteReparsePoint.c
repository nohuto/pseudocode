/*
 * XREFs of NtfsDeleteReparsePoint @ 0x1C01DF950
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0026C44 (NtfsUpgradeFileSecurity.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FE380 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtOfsFindRecord @ 0x1C011C16C (NtOfsFindRecord.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C019A9E4 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01A7450 (NtfsAttachCorruption_Connect.c)
 *     TxfDeleteReparsePoint @ 0x1C01FB6A8 (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C01FB9DC (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FF86C (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C020429C (TxfClearTxnVisibleReparseIsoEntry.c)
 */

__int64 __fastcall NtfsDeleteReparsePoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdi
  int v7; // r14d
  unsigned int v8; // edi
  __int64 v9; // r8
  __int64 v11; // rdi
  int v12; // r12d
  __int64 v13; // r15
  __int64 v14; // r13
  __int64 v15; // r14
  int v16; // eax
  signed int v17; // eax
  __int64 v18; // rdi
  __int64 v19; // r9
  __int64 v20; // r8
  char v21; // al
  unsigned int v22; // edi
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  PSLIST_ENTRY v26; // rax
  int v27; // edx
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // r13
  __int16 *Scb; // rax
  __int16 *v33; // r12
  __int16 *v34; // rdi
  int v35; // ecx
  signed __int64 v36; // r14
  int v37; // r8d
  signed __int64 v38; // rdx
  bool v39; // zf
  signed __int64 v40; // r12
  int v41; // ecx
  __int16 *v42; // r14
  __int64 v43; // rdx
  __int64 v44; // rdi
  __int64 v45; // rdi
  unsigned __int16 *v46; // rcx
  unsigned int v47; // edx
  unsigned int v48; // eax
  unsigned int v49; // eax
  PVOID v50; // rcx
  BOOL v51; // [rsp+20h] [rbp-228h]
  __int64 v52; // [rsp+20h] [rbp-228h]
  __int64 v53; // [rsp+20h] [rbp-228h]
  __int64 v54; // [rsp+28h] [rbp-220h]
  int v55; // [rsp+50h] [rbp-1F8h]
  char v56; // [rsp+70h] [rbp-1D8h]
  char v57; // [rsp+71h] [rbp-1D7h]
  char v58; // [rsp+72h] [rbp-1D6h]
  int Record; // [rsp+74h] [rbp-1D4h]
  unsigned int v60; // [rsp+74h] [rbp-1D4h]
  PVOID Bcb; // [rsp+80h] [rbp-1C8h] BYREF
  __int64 v62; // [rsp+88h] [rbp-1C0h] BYREF
  __int16 *v63; // [rsp+90h] [rbp-1B8h]
  __int64 v64; // [rsp+98h] [rbp-1B0h] BYREF
  __int64 v65; // [rsp+A0h] [rbp-1A8h] BYREF
  int v66; // [rsp+A8h] [rbp-1A0h] BYREF
  __int64 v67; // [rsp+B0h] [rbp-198h] BYREF
  __int64 v68; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v69; // [rsp+C0h] [rbp-188h] BYREF
  __int16 *v70; // [rsp+C8h] [rbp-180h]
  _DWORD *v71; // [rsp+D0h] [rbp-178h]
  __int64 v72[3]; // [rsp+D8h] [rbp-170h] BYREF
  PVOID v73; // [rsp+F0h] [rbp-158h]
  int v74; // [rsp+F8h] [rbp-150h] BYREF
  int *v75; // [rsp+100h] [rbp-148h]
  __int64 v76; // [rsp+108h] [rbp-140h]
  __int64 v77[12]; // [rsp+120h] [rbp-128h] BYREF
  _QWORD v78[12]; // [rsp+180h] [rbp-C8h] BYREF
  char v79[32]; // [rsp+1E0h] [rbp-68h] BYREF
  int v80; // [rsp+200h] [rbp-48h] BYREF
  __int64 v81; // [rsp+204h] [rbp-44h]

  Bcb = 0LL;
  v57 = 0;
  v58 = 0;
  v56 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  v63 = (__int16 *)v6;
  v7 = *(_DWORD *)(v6 + 16);
  if ( *(_DWORD *)(v6 + 8) )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130657LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v9 = 4130663LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(a1, v8, v9);
LABEL_7:
    v51 = 0;
LABEL_8:
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v8, a4, v51);
    return v8;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v6 + 48),
                       (__int64)&v62,
                       &v64,
                       (__int64)&v68,
                       (__int64)&v65,
                       1)
     - 2 > 1 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130694LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v9 = 4130700LL;
    goto LABEL_6;
  }
  if ( !v65 || (*(_DWORD *)(v65 + 4) & 0x2000) == 0 )
  {
    if ( (*(_WORD *)(v65 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v6 + 48) + 75LL) )
    {
      v8 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4130738LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v9 = 4130744LL;
      goto LABEL_6;
    }
    if ( (*(_DWORD *)(v62 + 4) & 0x2000000) != 0 )
    {
      v8 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4130759LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v9 = 4130760LL;
      goto LABEL_6;
    }
    if ( *(_BYTE *)(v62 + 762) < 2u )
    {
      v8 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4130770LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v9 = 4130776LL;
      goto LABEL_6;
    }
    v11 = *(_QWORD *)(a2 + 24);
    if ( !v11 )
    {
      v8 = -1073741306;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225990LL, 4130795LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v9 = 4130801LL;
      goto LABEL_6;
    }
    if ( ((v7 - 8) & 0xFFFFFFEF) != 0 )
    {
      v8 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4130816LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v9 = 4130822LL;
      goto LABEL_6;
    }
    v12 = *(_DWORD *)v11;
    if ( *(_WORD *)(v11 + 4) )
    {
      v8 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4130850LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v9 = 4130856LL;
      goto LABEL_6;
    }
    if ( (unsigned int)v12 <= 2 )
    {
      v8 = -1073741194;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226102LL, 4130870LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v9 = 4130876LL;
      goto LABEL_6;
    }
    if ( v12 >= 0 && v7 != 24 )
    {
      v8 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4130891LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v9 = 4130897LL;
      goto LABEL_6;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    v13 = v65;
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v65 + 100);
    if ( *(_QWORD *)(v13 + 80) )
    {
      NtfsAcquireSharedVcb(a1, v62, 1);
      v56 = 1;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v14 = v68;
    v15 = v64;
    NtfsAcquireFcbWithPaging(a1, v64, v68, 0);
    v16 = *(_DWORD *)(v14 + 496);
    if ( (v16 & 0x10000) != 0 )
      v17 = -1073741202;
    else
      v17 = (v16 & 0x1000000) != 0 ? 0xC0000008 : 0;
    Record = v17;
    if ( v17 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v17, 4130947LL);
      goto LABEL_194;
    }
    if ( (*(_DWORD *)(v15 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 4130957LL);
      Record = -1073741533;
      goto LABEL_194;
    }
    memset(v77, 0, 0x58uLL);
    v57 = 1;
    v71 = (_DWORD *)(v15 + 8);
    if ( !NtfsLookupInFileRecord(a1, v15, (_DWORD *)(v15 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v77) )
    {
      if ( (*(_DWORD *)(v15 + 160) & 0x400) != 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4130994, a4, (int *)(v15 + 8), v15, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10A003F08B2LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4130994LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v15 + 8, v64, 4130994LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226101LL, 4131001LL);
      Record = -1073741195;
      goto LABEL_194;
    }
    v67 = 0LL;
    v66 = 0;
    NtfsMapAttributeValue(a1, v15, &v67, &v66, &Bcb, (int **)v77);
    if ( *(_DWORD *)v11 != *(_DWORD *)v67 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226103LL, 4131039LL);
      Record = -1073741193;
      goto LABEL_194;
    }
    if ( v12 >= 0
      && (*(_DWORD *)(v11 + 8) != *(_DWORD *)(v67 + 8)
       || *(_WORD *)(v11 + 12) != *(_WORD *)(v67 + 12)
       || *(_WORD *)(v11 + 14) != *(_WORD *)(v67 + 14)
       || *(_BYTE *)(v11 + 16) != *(_BYTE *)(v67 + 16)
       || *(_BYTE *)(v11 + 17) != *(_BYTE *)(v67 + 17)
       || *(_BYTE *)(v11 + 18) != *(_BYTE *)(v67 + 18)
       || *(_BYTE *)(v11 + 19) != *(_BYTE *)(v67 + 19)
       || *(_BYTE *)(v11 + 20) != *(_BYTE *)(v67 + 20)
       || *(_BYTE *)(v11 + 21) != *(_BYTE *)(v67 + 21)
       || *(_BYTE *)(v11 + 22) != *(_BYTE *)(v67 + 22)
       || *(_BYTE *)(v11 + 23) != *(_BYTE *)(v67 + 23)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226162LL, 4131069LL);
      Record = -1073741134;
      goto LABEL_194;
    }
    if ( v77[2] )
    {
      if ( !Bcb )
        goto LABEL_107;
      CcUnpinData(Bcb);
    }
    else
    {
      v77[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
LABEL_107:
    v60 = NtfsUpgradeFileSecurity(a1, v15);
    if ( v60 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v60, 4131091LL);
      NtfsRaiseStatusInternal(a1, v60, 0, 0, 4131091LL);
    }
    v18 = v62;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v62 + 152), 0);
    v80 = v12;
    v81 = *(_QWORD *)(*(_QWORD *)(v14 + 168) + 8LL);
    v75 = &v80;
    v74 = 12;
    v76 = 0LL;
    v73 = 0LL;
    v58 = 1;
    Record = NtOfsFindRecord((_DWORD *)a1, *(_QWORD *)(v18 + 152), (__int64)&v74, (__int64)v79, (__int64)v72, 0LL);
    if ( Record < 0 )
    {
      v20 = *(_QWORD *)(v18 + 152);
      NtfsAttachCorruption_Connect(
        a1,
        *(_QWORD *)(v20 + 168) + 8LL,
        4131141,
        v19,
        (_QWORD *)(*(_QWORD *)(v20 + 168) + 8LL),
        v54,
        *(_DWORD *)(v20 + 240),
        *(_WORD *)(v20 + 248) >> 1,
        *(void **)(v20 + 256),
        0LL,
        v55,
        (_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x10B003F0945LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4131141LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(v18 + 152) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(v18 + 152) + 168LL),
        4131141LL);
    }
    if ( *(_QWORD *)(v13 + 80) )
    {
      Record = TxfSetupTransactionContextFromCcb(a1, *((_QWORD *)v63 + 6), 1, 0, v52);
      if ( Record < 0 )
      {
LABEL_194:
        v50 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v57 )
          NtfsCleanupAttributeContext((__int64)v50, v77);
        if ( v58 && v73 )
          CcUnpinData(v73);
        if ( v56 )
          ExReleaseResourceLite((PERESOURCE)(v62 + 2152));
        if ( NtfsStatusDebugFlags && Record )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Record, 4131464LL);
        v8 = Record;
        v51 = Record >= 0;
        goto LABEL_8;
      }
      if ( *(_DWORD *)(a1 + 24) )
        NtfsCheckpointCurrentTransaction(a1);
      v21 = TxfDoLogOldReparsePoint(v15);
    }
    else
    {
      v21 = 0;
    }
    if ( v21 )
    {
      if ( v73 )
      {
        CcUnpinData(v73);
        v73 = 0LL;
      }
      v58 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v18 + 152) + 168LL), 0);
      TxfDeleteReparsePoint(a1, v15, v77);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 304) + 128LL), 1u);
      *(_DWORD *)(*(_QWORD *)(v15 + 304) + 4LL) |= 0x60000u;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 304) + 128LL));
    }
    else
    {
      v22 = 0;
      if ( v56 )
      {
        ExReleaseResourceLite((PERESOURCE)(v62 + 2152));
        v56 = 0;
      }
      if ( *(_QWORD *)(v13 + 80) )
      {
        v69 = TxfWriteAttributeLogRecord(a1, v15, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v15,
          v23,
          v24,
          v53,
          0,
          (*(_DWORD *)(v15 + 4) & 0x100000) == 0,
          &v69,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v22 = *(_DWORD *)(v15 + 164);
      }
      NtfsDeleteReparsePointInternal(a1, v15, (unsigned int)v12, 0, (__int64)v77);
      NtfsCleanupAttributeContext(v25, v77);
      v57 = 0;
      v26 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v15, 1);
      v27 = ~(unsigned __int8)HIDWORD(v26[3].Next) & 4;
      HIDWORD(v26[3].Next) |= v27;
      LODWORD(v26[3].Next) |= v27 & *(_DWORD *)(v15 + 168);
      HIDWORD(v26->Next) |= 0x10u;
      *(_DWORD *)(v15 + 168) |= 4u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 4131306LL);
      NtfsUpdateStandardInformation(a1, v64, 0LL);
      NtfsPostUsnChangeWithOverrideOption(a1, v68, 0x100000u, 0, 0LL, 0LL, 0LL);
      v28 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 20LL);
      if ( (int)v28 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v28, 4131324LL);
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL), 0, 0, 4131324LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v22 )
      {
        LOBYTE(v29) = 1;
        TxfClearTxnVisibleReparseIsoEntry(v62, v22, *(_QWORD *)(v15 + 8), v29);
      }
    }
    v30 = v65;
    _InterlockedOr((volatile signed __int32 *)(v65 + 4), 0x200000u);
    v31 = v64;
    if ( (*(_DWORD *)(v64 + 160) & 0x10000000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v30 + 4), 0x400000u);
    Scb = NtfsCreateScb(a1, v64, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
    v63 = Scb;
    if ( !Scb )
    {
LABEL_185:
      if ( (*(_DWORD *)(v31 + 160) & 0x40000) != 0 )
      {
        memset(v78, 0, 0x58uLL);
        v45 = v64;
        if ( NtfsLookupInFileRecord(a1, v64, v71, 0xD0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v78) )
        {
          v46 = (unsigned __int16 *)(v78[0] + *(unsigned __int16 *)(v78[0] + 20LL));
          if ( *((_DWORD *)v46 + 1) )
          {
            *(_WORD *)(v45 + 164) = *v46;
            v47 = *v46;
            v48 = *((_DWORD *)v46 + 1);
            if ( v48 < v47 || (v49 = v48 - v47, v49 > 0xFFFF) )
              *(_WORD *)(v64 + 166) = 0;
            else
              *(_WORD *)(v45 + 166) = v49;
          }
        }
        else
        {
          *(_DWORD *)(v31 + 160) &= ~0x40000u;
        }
        NtfsCleanupAttributeContext((__int64)v46, v78);
      }
      goto LABEL_194;
    }
    v33 = Scb + 248;
    v70 = Scb + 248;
    if ( *((_BYTE *)Scb + 444) != 0 || (Scb[248] & 1) != 0 )
      *((_QWORD *)Scb + 56) = 0LL;
    v34 = v63;
    *((_QWORD *)v63 + 3) = 0LL;
    v35 = *((_DWORD *)v34 + 46);
    if ( (v35 & 0x20000) == 0 || *((__int64 *)v34 + 4) >= 0 )
      goto LABEL_169;
    v36 = 0LL;
    if ( *((__int64 *)v34 + 56) <= 0 )
      v36 = *((_QWORD *)v34 + 56);
    if ( v36 <= *((_QWORD *)v34 + 5) )
      goto LABEL_169;
    if ( (v35 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4131368LL);
    v37 = *((_DWORD *)v34 + 46);
    if ( (v37 & 0x20000) != 0 )
    {
      v38 = *((_QWORD *)v34 + 56);
      if ( v38 < v36 )
      {
        v39 = (*((_DWORD *)v34 + 46) & 0x200) == 0;
        goto LABEL_164;
      }
      if ( *((_QWORD *)v34 + 5) > v36 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v63 + 34) + 16LL) && v36 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v40 = (v36 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v40 < v38 )
          {
            if ( (v37 & 0x200) != 0 && v38 != v40 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4131368LL);
            *((_QWORD *)v34 + 56) = v40;
          }
          goto LABEL_168;
        }
        if ( (v37 & 0x200) == 0 )
          goto LABEL_167;
        v39 = v38 == v36;
LABEL_164:
        if ( !v39 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4131368LL);
LABEL_167:
        *((_QWORD *)v34 + 56) = v36;
      }
    }
LABEL_168:
    *((_QWORD *)v34 + 5) = v36;
    v33 = v70;
LABEL_169:
    *((_QWORD *)v63 + 4) = 0LL;
    if ( (*((_DWORD *)v34 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4131369LL);
    v41 = *((_DWORD *)v34 + 46);
    if ( (v41 & 0x20000) == 0 )
      goto LABEL_184;
    v42 = v63;
    v43 = *((_QWORD *)v63 + 56);
    if ( v43 < 0 )
      goto LABEL_177;
    if ( *((__int64 *)v63 + 5) > 0 )
    {
      if ( !*(_QWORD *)(*((_QWORD *)v63 + 34) + 16LL) )
      {
        if ( (v41 & 0x200) != 0 && v43 )
        {
LABEL_178:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4131369LL);
        }
LABEL_180:
        *((_QWORD *)v42 + 56) = 0LL;
        goto LABEL_184;
      }
      if ( v43 > 0 )
      {
LABEL_177:
        if ( (v41 & 0x200) != 0 )
          goto LABEL_178;
        goto LABEL_180;
      }
    }
LABEL_184:
    v44 = (__int64)v63;
    *((_QWORD *)v63 + 5) = 0LL;
    *(_DWORD *)(v44 + 240) = 0;
    *(_DWORD *)v33 |= 0x40u;
    NtfsDeleteInternalAttributeStream(a1, v44, 0, 0);
    goto LABEL_185;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4130712LL);
  LOBYTE(a4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130713LL);
  return v8;
}
