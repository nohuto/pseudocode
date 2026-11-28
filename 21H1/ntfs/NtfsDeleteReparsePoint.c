/*
 * XREFs of NtfsDeleteReparsePoint @ 0x1C023C8D4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsTelemetryGuard @ 0x1C00093B4 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002D3E0 (NtfsUpgradeFileSecurity.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E2660 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsMapAttributeValue @ 0x1C00FE81C (NtfsMapAttributeValue.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C0110820 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddStructToRollbackList @ 0x1C0121950 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsFindRecord @ 0x1C01414C0 (NtOfsFindRecord.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01430D0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C014B9F0 (NtfsDeleteInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0183D7C (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F0BA4 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01FEBB0 (NtfsAttachCorruption_Connect.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C02558A0 (NtfsTelemetryDeleteReparse.c)
 *     TxfDeleteReparsePoint @ 0x1C025A378 (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C025A6AC (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C025F238 (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C0263DE0 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

__int64 __fastcall NtfsDeleteReparsePoint(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // r12
  int v6; // edi
  unsigned int v7; // edi
  __int64 v8; // r8
  __int64 v10; // r14
  int v11; // ecx
  __int64 v12; // r15
  __int64 v13; // r13
  __int64 v14; // rdi
  int v15; // eax
  signed int v16; // eax
  int v17; // edi
  __int64 v18; // r14
  __int64 v19; // r9
  __int64 v20; // r8
  char v21; // al
  unsigned int v22; // r14d
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  PSLIST_ENTRY v26; // rax
  int v27; // r8d
  __int64 v28; // rdx
  __int64 v29; // r9
  _DWORD *v30; // r13
  PSLIST_ENTRY Scb; // rax
  __int64 v32; // r10
  _SLIST_ENTRY *v33; // r11
  int *v34; // r12
  int v35; // eax
  int v36; // edx
  signed __int64 *v37; // r8
  signed __int64 v38; // rcx
  signed __int64 *v39; // r15
  signed __int64 v40; // r11
  bool v41; // zf
  signed __int64 v42; // r9
  int v43; // ecx
  _QWORD *v44; // rdx
  __int64 v45; // r8
  bool v46; // zf
  unsigned __int16 *v47; // rcx
  unsigned int v48; // edx
  unsigned int v49; // eax
  unsigned int v50; // eax
  PVOID v51; // rcx
  BOOL v52; // [rsp+20h] [rbp-238h]
  __int64 v53; // [rsp+20h] [rbp-238h]
  __int64 v54; // [rsp+20h] [rbp-238h]
  __int64 v55; // [rsp+28h] [rbp-230h]
  __int64 v56; // [rsp+28h] [rbp-230h]
  int v57; // [rsp+50h] [rbp-208h]
  char v58; // [rsp+70h] [rbp-1E8h]
  char v59; // [rsp+71h] [rbp-1E7h]
  char v60; // [rsp+72h] [rbp-1E6h]
  int Record; // [rsp+74h] [rbp-1E4h]
  unsigned int v62; // [rsp+74h] [rbp-1E4h]
  __int64 v63; // [rsp+80h] [rbp-1D8h] BYREF
  PSLIST_ENTRY v64; // [rsp+88h] [rbp-1D0h]
  int v65; // [rsp+90h] [rbp-1C8h]
  PVOID Bcb; // [rsp+98h] [rbp-1C0h] BYREF
  __int64 v67; // [rsp+A0h] [rbp-1B8h] BYREF
  PSLIST_ENTRY v68; // [rsp+A8h] [rbp-1B0h]
  __int64 v69; // [rsp+B0h] [rbp-1A8h] BYREF
  int v70; // [rsp+B8h] [rbp-1A0h] BYREF
  __int64 v71; // [rsp+C0h] [rbp-198h] BYREF
  int *v72; // [rsp+C8h] [rbp-190h]
  __int64 v73; // [rsp+D0h] [rbp-188h] BYREF
  __int64 v74; // [rsp+D8h] [rbp-180h] BYREF
  PSLIST_ENTRY v75; // [rsp+E0h] [rbp-178h]
  __int64 v76; // [rsp+E8h] [rbp-170h]
  __int64 v77[2]; // [rsp+F0h] [rbp-168h] BYREF
  PVOID v78[2]; // [rsp+100h] [rbp-158h]
  __int128 v79; // [rsp+110h] [rbp-148h] BYREF
  __int128 v80; // [rsp+120h] [rbp-138h]
  __int64 v81[12]; // [rsp+130h] [rbp-128h] BYREF
  _OWORD v82[2]; // [rsp+190h] [rbp-C8h] BYREF
  _QWORD v83[12]; // [rsp+1B0h] [rbp-A8h] BYREF
  _QWORD v84[2]; // [rsp+210h] [rbp-48h] BYREF

  v76 = a1;
  v67 = 0LL;
  v63 = 0LL;
  v71 = 0LL;
  v69 = 0LL;
  Bcb = 0LL;
  v59 = 0;
  memset(v81, 0, 0x58uLL);
  *(_OWORD *)v77 = 0LL;
  *(_OWORD *)v78 = 0LL;
  v60 = 0;
  v58 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_DWORD *)(v5 + 16);
  if ( *(_DWORD *)(v5 + 8) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4131081LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 4131087LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(a1, v7, v8);
LABEL_7:
    v52 = 0;
LABEL_8:
    LOBYTE(v4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v7, v4, v52);
    return v7;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v67,
                       &v63,
                       (__int64)&v71,
                       (__int64)&v69,
                       1)
     - 2 > 1 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4131118LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 4131124LL;
    goto LABEL_6;
  }
  if ( !v69 || (*(_DWORD *)(v69 + 4) & 0x2000) == 0 )
  {
    if ( (*(_WORD *)(v69 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
    {
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4131162LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131168LL;
      goto LABEL_6;
    }
    if ( (*(_DWORD *)(v67 + 4) & 0x2000000) != 0 )
    {
      v7 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4131183LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131184LL;
      goto LABEL_6;
    }
    if ( *(_BYTE *)(v67 + 778) < 2u )
    {
      v7 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4131194LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131200LL;
      goto LABEL_6;
    }
    v10 = *(_QWORD *)(a2 + 24);
    if ( !v10 )
    {
      v7 = -1073741306;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225990LL, 4131219LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131225LL;
      goto LABEL_6;
    }
    if ( ((v6 - 8) & 0xFFFFFFEF) != 0 )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4131240LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131246LL;
      goto LABEL_6;
    }
    v11 = *(_DWORD *)v10;
    v65 = *(_DWORD *)v10;
    if ( *(_WORD *)(v10 + 4) )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4131274LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131280LL;
      goto LABEL_6;
    }
    if ( (unsigned int)v11 <= 2 )
    {
      v7 = -1073741194;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226102LL, 4131294LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131300LL;
      goto LABEL_6;
    }
    if ( v11 >= 0 && v6 != 24 )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4131315LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131321LL;
      goto LABEL_6;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    v12 = v69;
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v69 + 100);
    v79 = 0LL;
    v80 = 0LL;
    memset(v82, 0, sizeof(v82));
    memset(v84, 0, 12);
    if ( *(_QWORD *)(v12 + 80) )
    {
      NtfsAcquireSharedVcb(a1, v67, 1);
      v58 = 1;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v13 = v71;
    v14 = v63;
    NtfsAcquireFcbWithPaging(a1, v63, v71, 0);
    v15 = *(_DWORD *)(v13 + 496);
    if ( (v15 & 0x10000) != 0 )
      v16 = -1073741202;
    else
      v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
    Record = v16;
    if ( v16 < 0 )
    {
      if ( NtfsStatusDebugFlags && (unsigned int)(v16 + 2147483643) > 1 )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v16, 4131371LL);
      goto LABEL_207;
    }
    if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 4131381LL);
      Record = -1073741533;
      goto LABEL_207;
    }
    v59 = 1;
    v72 = (int *)(v14 + 8);
    if ( !NtfsLookupInFileRecord(a1, v14, (_DWORD *)(v14 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v81) )
    {
      if ( (*(_DWORD *)(v14 + 176) & 0x400) != 0 )
      {
        v55 = v14;
        v17 = (int)v72;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4131418, v4, v72, v55, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10A003F0A5ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4131418LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v17, v63, 4131418LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226101LL, 4131425LL);
      Record = -1073741195;
      goto LABEL_207;
    }
    v73 = 0LL;
    v70 = 0;
    NtfsMapAttributeValue(a1, v14, &v73, &v70, &Bcb, v81);
    if ( *(_DWORD *)v10 != *(_DWORD *)v73 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226103LL, 4131463LL);
      Record = -1073741193;
      goto LABEL_207;
    }
    if ( v65 >= 0
      && (*(_DWORD *)(v10 + 8) != *(_DWORD *)(v73 + 8)
       || *(_WORD *)(v10 + 12) != *(_WORD *)(v73 + 12)
       || *(_WORD *)(v10 + 14) != *(_WORD *)(v73 + 14)
       || *(_BYTE *)(v10 + 16) != *(_BYTE *)(v73 + 16)
       || *(_BYTE *)(v10 + 17) != *(_BYTE *)(v73 + 17)
       || *(_BYTE *)(v10 + 18) != *(_BYTE *)(v73 + 18)
       || *(_BYTE *)(v10 + 19) != *(_BYTE *)(v73 + 19)
       || *(_BYTE *)(v10 + 20) != *(_BYTE *)(v73 + 20)
       || *(_BYTE *)(v10 + 21) != *(_BYTE *)(v73 + 21)
       || *(_BYTE *)(v10 + 22) != *(_BYTE *)(v73 + 22)
       || *(_BYTE *)(v10 + 23) != *(_BYTE *)(v73 + 23)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226162LL, 4131493LL);
      Record = -1073741134;
      goto LABEL_207;
    }
    if ( v81[2] )
    {
      if ( !Bcb )
        goto LABEL_108;
      CcUnpinData(Bcb);
    }
    else
    {
      v81[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
LABEL_108:
    v62 = NtfsUpgradeFileSecurity(a1, v14);
    if ( v62 )
    {
      if ( NtfsStatusDebugFlags
        && (((v62 - 294) & 0xFFFFFFFA) != 0 || v62 == 295)
        && v62 < 0xFFFFFFED
        && v62 != -1073741608
        && v62 != -1073741802
        && v62 + 2147483643 > 1
        && v62 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v62, 4131515LL);
      }
      NtfsRaiseStatusInternal(a1, v62, 0, 0, 4131515LL);
    }
    v18 = v67;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v67 + 152), 0);
    LODWORD(v84[0]) = v65;
    *(_QWORD *)((char *)v84 + 4) = *(_QWORD *)(*(_QWORD *)(v13 + 168) + 8LL);
    *((_QWORD *)&v79 + 1) = v84;
    LODWORD(v79) = 12;
    *(_QWORD *)&v80 = 0LL;
    v78[1] = 0LL;
    v60 = 1;
    Record = NtOfsFindRecord((_QWORD *)a1, *(_QWORD *)(v18 + 152), (__int64)&v79, (__int64)v82, (__int64)v77, 0LL);
    if ( Record < 0 )
    {
      v20 = *(_QWORD *)(v18 + 152);
      NtfsAttachCorruption_Connect(
        a1,
        *(_QWORD *)(v20 + 168) + 8LL,
        4131565,
        v19,
        (_QWORD *)(*(_QWORD *)(v20 + 168) + 8LL),
        v56,
        *(_DWORD *)(v20 + 240),
        *(_WORD *)(v20 + 248) >> 1,
        *(void **)(v20 + 256),
        0LL,
        v57,
        (_DWORD *)(*(_QWORD *)(v13 + 168) + 8LL));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x10B003F0AEDLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4131565LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(v18 + 152) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(v18 + 152) + 168LL),
        4131565LL);
    }
    if ( *(_QWORD *)(v12 + 80) )
    {
      Record = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v5 + 48), 1, 0, v53);
      if ( Record < 0 )
      {
LABEL_207:
        v51 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v59 )
          NtfsCleanupAttributeContext((__int64)v51, v81);
        if ( v60 && v78[1] )
          CcUnpinData(v78[1]);
        if ( v58 )
          NtfsReleaseVcb(a1, v67);
        v7 = Record;
        if ( NtfsStatusDebugFlags
          && Record != 294
          && Record
          && (unsigned int)(Record - 298) > 1
          && (unsigned int)Record < 0xFFFFFFED
          && Record != -1073741608
          && Record != -1073741802
          && (unsigned int)(Record + 2147483643) > 1
          && Record != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Record, 4131895LL);
        }
        v52 = Record >= 0;
        goto LABEL_8;
      }
      if ( *(_DWORD *)(a1 + 20) )
        NtfsCheckpointCurrentTransaction(a1);
      v21 = TxfDoLogOldReparsePoint(v14);
    }
    else
    {
      v21 = 0;
    }
    if ( v21 )
    {
      if ( v78[1] )
      {
        CcUnpinData(v78[1]);
        v78[1] = 0LL;
      }
      v60 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v18 + 152) + 168LL), 0);
      TxfDeleteReparsePoint(a1);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL), 1u);
      *(_DWORD *)(*(_QWORD *)(v14 + 320) + 4LL) |= 0x60000u;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL));
    }
    else
    {
      v22 = 0;
      if ( v58 )
      {
        NtfsReleaseVcb(a1, v67);
        v58 = 0;
      }
      if ( *(_QWORD *)(v12 + 80) )
      {
        v74 = 0LL;
        v74 = TxfWriteAttributeLogRecord(a1, v14, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v14,
          v23,
          v24,
          v54,
          0,
          (*(_DWORD *)(v14 + 4) & 0x100000) == 0,
          &v74,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v22 = *(_DWORD *)(v14 + 180);
      }
      NtfsDeleteReparsePointInternal(a1, v14, (unsigned int)v65, 0, (__int64)v81);
      NtfsCleanupAttributeContext(v25, v81);
      v59 = 0;
      v26 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v14, 1);
      v27 = ~(unsigned __int8)HIDWORD(v26[3].Next) & 4;
      HIDWORD(v26[3].Next) |= v27;
      LODWORD(v26[3].Next) |= v27 & *(_DWORD *)(v14 + 184);
      HIDWORD(v26->Next) |= 0x10u;
      *(_DWORD *)(v14 + 184) |= 4u;
      v14 = v63;
      NtfsUpdateStandardInformation(a1, v63, 0LL);
      NtfsPostUsnChangeWithOverrideOption(a1, v71, 0x100000u, 0, 0LL, 0LL, 0LL);
      v28 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 16LL);
      if ( (int)v28 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v28 < 0xFFFFFFED
          && (_DWORD)v28 != -1073741802
          && (unsigned int)(v28 + 2147483643) > 1
          && (_DWORD)v28 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v28, 4131748LL);
        }
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL), 0, 0, 4131748LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v22 )
      {
        LOBYTE(v29) = 1;
        TxfClearTxnVisibleReparseIsoEntry(v67, v22, *(_QWORD *)v72, v29);
      }
    }
    v30 = (_DWORD *)(v14 + 176);
    NtfsUpdateFileTimestampsForChange(v14, v69);
    Scb = NtfsCreateScb(a1, v14, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
    v4 = (__int64)Scb;
    v75 = Scb;
    v32 = (__int64)Scb;
    v64 = Scb;
    if ( !Scb )
    {
LABEL_195:
      if ( (*v30 & 0x40000) != 0 )
      {
        memset(v83, 0, 0x58uLL);
        if ( NtfsLookupInFileRecord(a1, v14, v72, 0xD0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v83) )
        {
          v47 = (unsigned __int16 *)(v83[0] + *(unsigned __int16 *)(v83[0] + 20LL));
          if ( *((_DWORD *)v47 + 1) )
          {
            *(_WORD *)(v14 + 180) = *v47;
            v48 = *v47;
            v49 = *((_DWORD *)v47 + 1);
            if ( v49 < v48 || (v50 = v49 - v48, v50 > 0xFFFF) )
              *(_WORD *)(v14 + 182) = 0;
            else
              *(_WORD *)(v14 + 182) = v50;
          }
        }
        else
        {
          *v30 &= ~0x40000u;
        }
        NtfsCleanupAttributeContext((__int64)v47, v83);
      }
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 104) + 64LL) && NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDeleteReparse(*(_QWORD *)(v14 + 96), (unsigned int)v65, 0LL);
      goto LABEL_207;
    }
    v33 = Scb + 31;
    v68 = Scb + 31;
    if ( *((_BYTE *)&Scb[27].Next + 12) != 0 || ((__int64)Scb[31].Next & 1) != 0 )
      Scb[28].Next = 0LL;
    v34 = (int *)(&Scb[11].Next + 1);
    v35 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v35 & 0x20000) != 0 && *(__int64 *)(v4 + 24) > 0 && *(__int64 *)(v4 + 448) > 0 )
    {
      if ( (v35 & 0x200) != 0 )
      {
        v14 = v63;
        v32 = (__int64)v64;
      }
      *(_QWORD *)(v4 + 448) = 0LL;
    }
    *(_QWORD *)(v32 + 24) = 0LL;
    v36 = *v34;
    if ( (*v34 & 0x20000) == 0 || *(__int64 *)(v32 + 32) >= 0 )
      goto LABEL_179;
    v37 = (signed __int64 *)(v32 + 448);
    v38 = 0LL;
    if ( *(__int64 *)(v32 + 448) <= 0 )
      v38 = *(_QWORD *)(v32 + 448);
    v39 = (signed __int64 *)(v32 + 40);
    if ( v38 <= *(_QWORD *)(v32 + 40) )
      goto LABEL_179;
    if ( (v36 & 0x200) != 0 )
    {
      v36 = *(_DWORD *)(v4 + 184);
      v14 = v63;
      v32 = (__int64)v64;
    }
    if ( (v36 & 0x20000) == 0 )
    {
LABEL_178:
      *v39 = v38;
LABEL_179:
      *(_QWORD *)(v32 + 32) = 0LL;
      v43 = *v34;
      if ( (*v34 & 0x200) != 0 )
      {
        v43 = *(_DWORD *)(v4 + 184);
        v14 = v63;
        v32 = (__int64)v64;
      }
      if ( (v43 & 0x20000) == 0 )
        goto LABEL_194;
      v44 = (_QWORD *)(v32 + 448);
      v45 = *(_QWORD *)(v32 + 448);
      if ( v45 < 0 )
        goto LABEL_186;
      if ( *(__int64 *)(v32 + 40) > 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v32 + 272) + 16LL) )
        {
          if ( (v43 & 0x200) == 0 )
          {
LABEL_193:
            *v44 = 0LL;
            goto LABEL_194;
          }
          v46 = v45 == 0;
LABEL_191:
          if ( !v46 )
          {
            v14 = v63;
            v32 = (__int64)v64;
          }
          goto LABEL_193;
        }
        if ( v45 > 0 )
        {
LABEL_186:
          v46 = (v43 & 0x200) == 0;
          goto LABEL_191;
        }
      }
LABEL_194:
      *(_QWORD *)(v32 + 40) = 0LL;
      *(_DWORD *)(v32 + 240) = 0;
      LODWORD(v33->Next) |= 0x40u;
      NtfsDeleteInternalAttributeStream(a1, v32, 0, 0);
      goto LABEL_195;
    }
    v40 = *v37;
    if ( *v37 >= v38 )
    {
      if ( *v39 <= v38 )
        goto LABEL_177;
      if ( *(_QWORD *)(*(_QWORD *)(v32 + 272) + 16LL) && v38 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v42 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v42 < v40 )
        {
          if ( (v36 & 0x200) != 0 )
          {
            v14 = v63;
            v32 = (__int64)v64;
          }
          *v37 = v42;
        }
        v4 = (__int64)v75;
        goto LABEL_177;
      }
      if ( (v36 & 0x200) == 0 )
      {
LABEL_168:
        *v37 = v38;
LABEL_177:
        v33 = v68;
        goto LABEL_178;
      }
      v41 = v40 == v38;
    }
    else
    {
      v41 = (v36 & 0x200) == 0;
    }
    if ( !v41 )
    {
      v14 = v63;
      v32 = (__int64)v64;
    }
    goto LABEL_168;
  }
  v7 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4131136LL);
  LOBYTE(v4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4131137LL);
  return v7;
}
