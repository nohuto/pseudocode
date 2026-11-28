/*
 * XREFs of NtfsDeleteReparsePoint @ 0x1C0213AEC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001EB60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002703C (NtfsUpgradeFileSecurity.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C00CAC80 (NtfsAddStructToRollbackList.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00DA490 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00FF390 (NtfsMapAttributeValue.c)
 *     NtOfsFindRecord @ 0x1C0101FB0 (NtOfsFindRecord.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01038BC (NtfsUpdateFileTimestampsForChange.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0142FD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01C8A80 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01D4520 (NtfsAttachCorruption_Connect.c)
 *     TxfDeleteReparsePoint @ 0x1C022E2CC (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C022E610 (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C02330EC (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C0237D68 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

__int64 __fastcall NtfsDeleteReparsePoint(__int64 a1, _IRP *a2)
{
  __int64 v4; // r14
  int v5; // edi
  unsigned int v6; // edi
  __int64 v7; // r8
  __int64 v9; // r14
  int v10; // r12d
  __int64 v11; // r15
  __int64 v12; // r13
  int v13; // eax
  signed int v14; // eax
  __int64 v15; // rdi
  __int64 v16; // r9
  int v17; // edi
  unsigned int v18; // r14d
  __int64 v19; // rdi
  __int64 v20; // r9
  __int64 v21; // r8
  char v22; // al
  __int64 v23; // rdi
  __int64 v24; // rdi
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdi
  __int64 v28; // rcx
  PSLIST_ENTRY v29; // rax
  int v30; // r8d
  __int64 v31; // rdx
  __int64 v32; // r9
  __int64 v33; // rdi
  _DWORD *v34; // r14
  __int16 *Scb; // rax
  __int16 *v36; // rdi
  __int16 *v37; // r13
  int v38; // eax
  __int64 *v39; // rdi
  __int64 v40; // r14
  int v41; // r8d
  signed __int64 v42; // rdx
  bool v43; // zf
  signed __int64 v44; // r13
  __int16 *v45; // r14
  __int64 v46; // rdx
  bool v47; // zf
  __int64 v48; // rdi
  __int64 v49; // rdi
  unsigned __int16 *v50; // rcx
  unsigned int v51; // edx
  unsigned int v52; // eax
  unsigned int v53; // eax
  PVOID v54; // rcx
  __int64 v55; // [rsp+20h] [rbp-238h]
  int v56; // [rsp+20h] [rbp-238h]
  __int64 v57; // [rsp+28h] [rbp-230h]
  __int64 v58; // [rsp+28h] [rbp-230h]
  int v59; // [rsp+50h] [rbp-208h]
  char v60; // [rsp+70h] [rbp-1E8h]
  char v61; // [rsp+71h] [rbp-1E7h]
  char v62; // [rsp+72h] [rbp-1E6h]
  int Record; // [rsp+74h] [rbp-1E4h]
  unsigned int v64; // [rsp+74h] [rbp-1E4h]
  __int64 v65; // [rsp+80h] [rbp-1D8h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-1D0h] BYREF
  __int64 v67; // [rsp+90h] [rbp-1C8h] BYREF
  __int16 *v68; // [rsp+98h] [rbp-1C0h]
  __int64 v69; // [rsp+A0h] [rbp-1B8h] BYREF
  __int16 *v70; // [rsp+A8h] [rbp-1B0h]
  int v71; // [rsp+B0h] [rbp-1A8h] BYREF
  int *v72; // [rsp+B8h] [rbp-1A0h]
  _DWORD *v73; // [rsp+C0h] [rbp-198h] BYREF
  __int64 v74; // [rsp+C8h] [rbp-190h] BYREF
  __int64 v75; // [rsp+D0h] [rbp-188h] BYREF
  _DWORD *v76; // [rsp+D8h] [rbp-180h]
  _DWORD *v77; // [rsp+E0h] [rbp-178h]
  __int64 v78[4]; // [rsp+E8h] [rbp-170h] BYREF
  _QWORD v79[5]; // [rsp+108h] [rbp-150h] BYREF
  PVOID v80[12]; // [rsp+130h] [rbp-128h] BYREF
  _BYTE v81[32]; // [rsp+190h] [rbp-C8h] BYREF
  _QWORD v82[12]; // [rsp+1B0h] [rbp-A8h] BYREF
  _QWORD v83[2]; // [rsp+210h] [rbp-48h] BYREF

  Bcb = 0LL;
  v61 = 0;
  memset(v80, 0, 0x58uLL);
  memset(v78, 0, sizeof(v78));
  v62 = 0;
  v60 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v70 = (__int16 *)v4;
  v5 = *(_DWORD *)(v4 + 16);
  if ( *(_DWORD *)(v4 + 8) )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4131086LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131092LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(a1, v6, v7);
LABEL_7:
    NtfsExtendedCompleteRequestInternal(a1, a2, v6, a2 != 0LL, 0);
    return v6;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v67,
                       &v65,
                       (__int64)&v74,
                       (__int64)&v69,
                       1)
     - 2 > 1 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4131123LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131129LL;
    goto LABEL_6;
  }
  if ( v69 && (*(_DWORD *)(v69 + 4) & 0x2000) != 0 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4131141LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4131142LL);
    return v6;
  }
  if ( (*(_WORD *)(v69 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v4 + 48) + 75LL) )
  {
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4131167LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131173LL;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v67 + 4) & 0x2000000) != 0 )
  {
    v6 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4131188LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131189LL;
    goto LABEL_6;
  }
  if ( *(_BYTE *)(v67 + 770) < 2u )
  {
    v6 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4131199LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131205LL;
    goto LABEL_6;
  }
  v9 = *((_QWORD *)a2 + 3);
  if ( !v9 )
  {
    v6 = -1073741306;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225990LL, 4131224LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131230LL;
    goto LABEL_6;
  }
  if ( ((v5 - 8) & 0xFFFFFFEF) != 0 )
  {
    v6 = -1073741192;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4131245LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131251LL;
    goto LABEL_6;
  }
  v10 = *(_DWORD *)v9;
  if ( *(_WORD *)(v9 + 4) )
  {
    v6 = -1073741192;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4131279LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131285LL;
    goto LABEL_6;
  }
  if ( (unsigned int)v10 <= 2 )
  {
    v6 = -1073741194;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226102LL, 4131299LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131305LL;
    goto LABEL_6;
  }
  if ( v10 >= 0 && v5 != 24 )
  {
    v6 = -1073741192;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4131320LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131326LL;
    goto LABEL_6;
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  v11 = v69;
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(v69 + 100);
  memset(v79, 0, 0x20uLL);
  memset(v81, 0, sizeof(v81));
  memset(v83, 0, 12);
  if ( *(_QWORD *)(v11 + 80) )
  {
    NtfsAcquireSharedVcb(a1, v67, 1);
    v60 = 1;
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  v12 = v74;
  NtfsAcquireFcbWithPaging(a1, v65, v74, 0);
  v13 = *(_DWORD *)(v12 + 496);
  if ( (v13 & 0x10000) != 0 )
    v14 = -1073741202;
  else
    v14 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
  Record = v14;
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, 4131376LL);
    goto LABEL_199;
  }
  if ( (*(_DWORD *)(v65 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 4131386LL);
    Record = -1073741533;
    goto LABEL_199;
  }
  v61 = 1;
  v15 = v65;
  v72 = (int *)(v65 + 8);
  if ( !NtfsLookupInFileRecord(a1, v65, (_DWORD *)(v65 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v80) )
  {
    if ( (*(_DWORD *)(v15 + 176) & 0x400) != 0 )
    {
      v57 = v15;
      v17 = (int)v72;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4131423, v16, v72, v57, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10A003F0A5FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4131423LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v17, v65, 4131423LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226101LL, 4131430LL);
    Record = -1073741195;
    goto LABEL_199;
  }
  v73 = 0LL;
  v71 = 0;
  NtfsMapAttributeValue(a1, v65, (PVOID *)&v73, &v71, &Bcb, (__int64 *)v80);
  if ( *(_DWORD *)v9 != *v73 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226103LL, 4131468LL);
    Record = -1073741193;
    goto LABEL_199;
  }
  if ( v10 >= 0
    && (*(_DWORD *)(v9 + 8) != v73[2]
     || *(_WORD *)(v9 + 12) != *((_WORD *)v73 + 6)
     || *(_WORD *)(v9 + 14) != *((_WORD *)v73 + 7)
     || *(_BYTE *)(v9 + 16) != *((_BYTE *)v73 + 16)
     || *(_BYTE *)(v9 + 17) != *((_BYTE *)v73 + 17)
     || *(_BYTE *)(v9 + 18) != *((_BYTE *)v73 + 18)
     || *(_BYTE *)(v9 + 19) != *((_BYTE *)v73 + 19)
     || *(_BYTE *)(v9 + 20) != *((_BYTE *)v73 + 20)
     || *(_BYTE *)(v9 + 21) != *((_BYTE *)v73 + 21)
     || *(_BYTE *)(v9 + 22) != *((_BYTE *)v73 + 22)
     || *(_BYTE *)(v9 + 23) != *((_BYTE *)v73 + 23)) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226162LL, 4131498LL);
    Record = -1073741134;
    goto LABEL_199;
  }
  v18 = 0;
  if ( v80[2] )
  {
    if ( !Bcb )
      goto LABEL_106;
    CcUnpinData(Bcb);
  }
  else
  {
    v80[2] = Bcb;
  }
  Bcb = 0LL;
LABEL_106:
  v64 = NtfsUpgradeFileSecurity(a1, v65);
  if ( v64 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v64, 4131520LL);
    NtfsRaiseStatusInternal(a1, v64, 0, 0, 4131520LL);
  }
  v19 = v67;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v67 + 152), 0);
  LODWORD(v83[0]) = v10;
  *(_QWORD *)((char *)v83 + 4) = *(_QWORD *)(*(_QWORD *)(v12 + 168) + 8LL);
  v79[1] = v83;
  LODWORD(v79[0]) = 12;
  v79[2] = 0LL;
  v78[3] = 0LL;
  v62 = 1;
  Record = NtOfsFindRecord((_DWORD *)a1, *(_QWORD *)(v19 + 152), (__int64)v79, (__int64)v81, (__int64)v78, 0LL);
  if ( Record < 0 )
  {
    v21 = *(_QWORD *)(v19 + 152);
    NtfsAttachCorruption_Connect(
      a1,
      *(_QWORD *)(v21 + 168) + 8LL,
      4131570,
      v20,
      (_QWORD *)(*(_QWORD *)(v21 + 168) + 8LL),
      v58,
      *(_DWORD *)(v21 + 240),
      *(_WORD *)(v21 + 248) >> 1,
      *(void **)(v21 + 256),
      0LL,
      v59,
      (_DWORD *)(*(_QWORD *)(v12 + 168) + 8LL));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x10B003F0AF2LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4131570LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(v19 + 152) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(v19 + 152) + 168LL),
      4131570LL);
  }
  if ( !*(_QWORD *)(v11 + 80) )
  {
    v22 = 0;
    goto LABEL_120;
  }
  Record = TxfSetupTransactionContextFromCcb(a1, *((_QWORD *)v70 + 6), 1, 0, v55);
  if ( Record >= 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
      NtfsCheckpointCurrentTransaction(a1);
    v22 = TxfDoLogOldReparsePoint(v65);
LABEL_120:
    if ( v22 )
    {
      if ( v78[3] )
      {
        CcUnpinData((PVOID)v78[3]);
        v78[3] = 0LL;
      }
      v62 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v19 + 152) + 168LL), 0);
      v23 = v65;
      TxfDeleteReparsePoint(a1);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v23 + 320) + 136LL), 1u);
      *(_DWORD *)(*(_QWORD *)(v23 + 320) + 4LL) |= 0x60000u;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v23 + 320) + 136LL));
    }
    else
    {
      if ( v60 )
      {
        ExReleaseResourceLite((PERESOURCE)(v67 + 2160));
        v60 = 0;
      }
      if ( *(_QWORD *)(v11 + 80) )
      {
        v24 = v65;
        v75 = TxfWriteAttributeLogRecord(a1, v65, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v24,
          v25,
          v26,
          v56,
          0,
          (*(_DWORD *)(v24 + 4) & 0x100000) == 0,
          &v75,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v18 = *(_DWORD *)(v24 + 180);
      }
      v27 = v65;
      NtfsDeleteReparsePointInternal(a1, v65, v10, 0, v80);
      NtfsCleanupAttributeContext(v28, v80);
      v61 = 0;
      v29 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v27, 1);
      v30 = ~(unsigned __int8)HIDWORD(v29[3].Next) & 4;
      HIDWORD(v29[3].Next) |= v30;
      LODWORD(v29[3].Next) |= v30 & *(_DWORD *)(v27 + 184);
      HIDWORD(v29->Next) |= 0x10u;
      *(_DWORD *)(v27 + 184) |= 4u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 4131735LL);
      NtfsUpdateStandardInformation(a1, v65, 0LL);
      NtfsPostUsnChangeWithOverrideOption(a1, v74, 0x100000u, 0, 0LL, 0LL, 0LL);
      v31 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 20LL);
      if ( (int)v31 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v31, 4131753LL);
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0, 0, 4131753LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v18 )
      {
        LOBYTE(v32) = 1;
        TxfClearTxnVisibleReparseIsoEntry(v67, v18, *(_QWORD *)v72, v32);
      }
    }
    v33 = v65;
    v34 = (_DWORD *)(v65 + 176);
    v77 = (_DWORD *)(v65 + 176);
    NtfsUpdateFileTimestampsForChange(v65, v69);
    Scb = NtfsCreateScb(a1, v33, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
    v68 = Scb;
    if ( !Scb )
      goto LABEL_190;
    v76 = Scb + 248;
    if ( *((_BYTE *)Scb + 444) != 0 || (Scb[248] & 1) != 0 )
      *((_QWORD *)Scb + 56) = 0LL;
    v36 = v68;
    v37 = v68 + 92;
    v70 = v68 + 92;
    v38 = *((_DWORD *)v68 + 46);
    if ( (v38 & 0x20000) != 0 && *((__int64 *)v68 + 3) > 0 && *((__int64 *)v68 + 56) > 0 )
    {
      if ( (v38 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4131790LL);
      *((_QWORD *)v36 + 56) = 0LL;
    }
    v39 = (__int64 *)v68;
    *((_QWORD *)v68 + 3) = 0LL;
    if ( (*(_DWORD *)v37 & 0x20000) == 0 || v39[4] >= 0 )
      goto LABEL_168;
    v40 = 0LL;
    if ( v39[56] <= 0 )
      v40 = v39[56];
    if ( v40 <= v39[5] )
      goto LABEL_168;
    if ( (*(_DWORD *)v37 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4131791LL);
    v41 = *(_DWORD *)v37;
    if ( (*(_DWORD *)v37 & 0x20000) != 0 )
    {
      v42 = v39[56];
      if ( v42 < v40 )
      {
        v43 = (*(_DWORD *)v37 & 0x200) == 0;
        goto LABEL_179;
      }
      if ( v39[5] > v40 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v68 + 34) + 16LL) && v40 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v44 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v44 < v42 )
          {
            if ( (v41 & 0x200) != 0 && v42 != v44 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4131791LL);
            v39[56] = v44;
          }
          v37 = v70;
          goto LABEL_167;
        }
        if ( (v41 & 0x200) == 0 )
          goto LABEL_182;
        v43 = v42 == v40;
LABEL_179:
        if ( !v43 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4131791LL);
LABEL_182:
        v39[56] = v40;
      }
    }
LABEL_167:
    v39[5] = v40;
LABEL_168:
    *((_QWORD *)v68 + 4) = 0LL;
    if ( (*(_DWORD *)v37 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4131792LL);
    if ( (*(_DWORD *)v37 & 0x20000) == 0 )
      goto LABEL_189;
    v45 = v68;
    v46 = *((_QWORD *)v68 + 56);
    if ( v46 < 0 )
      goto LABEL_176;
    if ( *((__int64 *)v68 + 5) > 0 )
    {
      if ( !*(_QWORD *)(*((_QWORD *)v68 + 34) + 16LL) )
      {
        if ( (*(_DWORD *)v37 & 0x200) == 0 )
        {
LABEL_188:
          *((_QWORD *)v45 + 56) = 0LL;
          goto LABEL_189;
        }
        v47 = v46 == 0;
LABEL_185:
        if ( !v47 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4131792LL);
        goto LABEL_188;
      }
      if ( v46 > 0 )
      {
LABEL_176:
        v47 = (*(_DWORD *)v37 & 0x200) == 0;
        goto LABEL_185;
      }
    }
LABEL_189:
    v48 = (__int64)v68;
    *((_QWORD *)v68 + 5) = 0LL;
    *(_DWORD *)(v48 + 240) = 0;
    *v76 |= 0x40u;
    NtfsDeleteInternalAttributeStream(a1, v48, 0, 0);
    v34 = v77;
LABEL_190:
    if ( (*v34 & 0x40000) != 0 )
    {
      memset(v82, 0, 0x58uLL);
      v49 = v65;
      if ( NtfsLookupInFileRecord(a1, v65, v72, 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v82) )
      {
        v50 = (unsigned __int16 *)(v82[0] + *(unsigned __int16 *)(v82[0] + 20LL));
        if ( *((_DWORD *)v50 + 1) )
        {
          *(_WORD *)(v49 + 180) = *v50;
          v51 = *v50;
          v52 = *((_DWORD *)v50 + 1);
          if ( v52 < v51 || (v53 = v52 - v51, v53 > 0xFFFF) )
            *(_WORD *)(v65 + 182) = 0;
          else
            *(_WORD *)(v49 + 182) = v53;
        }
      }
      else
      {
        *v34 &= ~0x40000u;
      }
      NtfsCleanupAttributeContext((__int64)v50, v82);
    }
  }
LABEL_199:
  v54 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v61 )
    NtfsCleanupAttributeContext((__int64)v54, v80);
  if ( v62 && v78[3] )
    CcUnpinData((PVOID)v78[3]);
  if ( v60 )
    ExReleaseResourceLite((PERESOURCE)(v67 + 2160));
  if ( NtfsStatusDebugFlags && Record )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Record, 4131887LL);
  v6 = Record;
  NtfsExtendedCompleteRequestInternal(a1, a2, Record, a2 != 0LL, Record >= 0);
  return v6;
}
