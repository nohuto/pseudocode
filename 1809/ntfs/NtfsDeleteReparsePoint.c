/*
 * XREFs of NtfsDeleteReparsePoint @ 0x1C0201804
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0029C80 (NtfsUpgradeFileSecurity.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CDE90 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00EDD7C (NtfsUpdateFileTimestampsForChange.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01B5B3C (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceProactiveScan @ 0x1C01C78BC (NtfsForceProactiveScan.c)
 *     TxfDeleteReparsePoint @ 0x1C022393C (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C0223C80 (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C022806C (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C022CD08 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

__int64 __fastcall NtfsDeleteReparsePoint(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r13
  int v7; // edi
  unsigned int v8; // edi
  __int64 v9; // r8
  __int64 v11; // r14
  int v12; // r12d
  __int64 v13; // r8
  __int64 v14; // r15
  __int64 v15; // rdi
  int v16; // eax
  signed int v17; // eax
  __int64 v18; // rdi
  __int64 v19; // r8
  PREPARSE_DATA_BUFFER v20; // rdi
  __int64 v21; // rdi
  char v22; // al
  __int64 v23; // rdi
  unsigned int v24; // r14d
  __int64 v25; // rdi
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdi
  __int64 v29; // rcx
  PSLIST_ENTRY v30; // rax
  int v31; // edx
  __int64 v32; // rdx
  __int64 v33; // r9
  __int64 v34; // rdi
  _DWORD *v35; // r13
  __int16 *Scb; // rax
  __int16 *v37; // rdi
  int v38; // ecx
  signed __int64 v39; // r14
  int v40; // r8d
  signed __int64 v41; // rdx
  bool v42; // zf
  signed __int64 v43; // r12
  int v44; // ecx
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
  int v55; // edi
  int v56; // edi
  BOOL v57; // [rsp+20h] [rbp-218h]
  __int64 v58; // [rsp+20h] [rbp-218h]
  __int64 v59; // [rsp+20h] [rbp-218h]
  __int64 v60; // [rsp+28h] [rbp-210h]
  char v61; // [rsp+70h] [rbp-1C8h]
  char v62; // [rsp+71h] [rbp-1C7h]
  char v63; // [rsp+72h] [rbp-1C6h]
  int Record; // [rsp+74h] [rbp-1C4h]
  unsigned int v65; // [rsp+74h] [rbp-1C4h]
  __int64 v66; // [rsp+78h] [rbp-1C0h] BYREF
  char v67; // [rsp+80h] [rbp-1B8h]
  char v68; // [rsp+81h] [rbp-1B7h]
  PVOID Bcb; // [rsp+88h] [rbp-1B0h] BYREF
  __int64 v70; // [rsp+90h] [rbp-1A8h] BYREF
  ULONG BufferLength; // [rsp+98h] [rbp-1A0h] BYREF
  __int16 *v72; // [rsp+A0h] [rbp-198h]
  __int64 v73; // [rsp+A8h] [rbp-190h] BYREF
  int *v74; // [rsp+B0h] [rbp-188h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+B8h] [rbp-180h] BYREF
  __int64 v76; // [rsp+C0h] [rbp-178h] BYREF
  __int64 v77; // [rsp+C8h] [rbp-170h] BYREF
  __int64 v78[3]; // [rsp+D0h] [rbp-168h] BYREF
  PVOID v79; // [rsp+E8h] [rbp-150h]
  int v80; // [rsp+F0h] [rbp-148h] BYREF
  int *v81; // [rsp+F8h] [rbp-140h]
  __int64 v82; // [rsp+100h] [rbp-138h]
  __int64 v83[12]; // [rsp+110h] [rbp-128h] BYREF
  _QWORD v84[12]; // [rsp+170h] [rbp-C8h] BYREF
  char v85[32]; // [rsp+1D0h] [rbp-68h] BYREF
  int v86; // [rsp+1F0h] [rbp-48h] BYREF
  __int64 v87; // [rsp+1F4h] [rbp-44h]

  Bcb = 0LL;
  v62 = 0;
  v63 = 0;
  v61 = 0;
  v67 = 0;
  v6 = *((_QWORD *)a2 + 23);
  v7 = *(_DWORD *)(v6 + 16);
  if ( *(_DWORD *)(v6 + 8) )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4131218LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v9 = 4131224LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(a1, v8, v9);
LABEL_7:
    v57 = 0;
LABEL_8:
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v8, a4, v57);
    return v8;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v6 + 48),
                       (__int64)&v70,
                       &v66,
                       (__int64)&v76,
                       (__int64)&v73,
                       1)
     - 2 > 1 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4131255LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v9 = 4131261LL;
    goto LABEL_6;
  }
  if ( !v73 || (*(_DWORD *)(v73 + 4) & 0x2000) == 0 )
  {
    if ( (*(_WORD *)(v73 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v6 + 48) + 75LL) )
    {
      v8 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4131299LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v9 = 4131305LL;
      goto LABEL_6;
    }
    if ( (*(_DWORD *)(v70 + 4) & 0x2000000) != 0 )
    {
      v8 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4131320LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v9 = 4131321LL;
      goto LABEL_6;
    }
    if ( *(_BYTE *)(v70 + 762) < 2u )
    {
      v8 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4131331LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v9 = 4131337LL;
      goto LABEL_6;
    }
    v11 = *((_QWORD *)a2 + 3);
    if ( !v11 )
    {
      v8 = -1073741306;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225990LL, 4131356LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v9 = 4131362LL;
      goto LABEL_6;
    }
    if ( ((v7 - 8) & 0xFFFFFFEF) != 0 )
    {
      v8 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4131377LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v9 = 4131383LL;
      goto LABEL_6;
    }
    v12 = *(_DWORD *)v11;
    if ( *(_WORD *)(v11 + 4) )
    {
      v8 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4131411LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_53;
      v13 = 4131417LL;
LABEL_52:
      NtfsStatusTraceAndDebugInternal(a1, v8, v13);
LABEL_53:
      v57 = 0;
      goto LABEL_8;
    }
    if ( (unsigned int)v12 <= 2 )
    {
      v8 = -1073741194;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226102LL, 4131431LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_53;
      v13 = 4131437LL;
      goto LABEL_52;
    }
    if ( v12 >= 0 && v7 != 24 )
    {
      v8 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4131452LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_53;
      v13 = 4131458LL;
      goto LABEL_52;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    v14 = v73;
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v73 + 100);
    if ( *(_QWORD *)(v14 + 80) )
    {
      NtfsAcquireSharedVcb(a1, v70, 1);
      v61 = 1;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v15 = v76;
    NtfsAcquireFcbWithPaging(a1, v66, v76, 0);
    v16 = *(_DWORD *)(v15 + 496);
    if ( (v16 & 0x10000) != 0 )
      v17 = -1073741202;
    else
      v17 = (v16 & 0x1000000) != 0 ? 0xC0000008 : 0;
    Record = v17;
    if ( v17 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v17, 4131508LL);
      goto LABEL_194;
    }
    if ( (*(_DWORD *)(v66 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 4131518LL);
      Record = -1073741533;
      goto LABEL_194;
    }
    memset(v83, 0, 0x58uLL);
    v62 = 1;
    v18 = v66;
    v74 = (int *)(v66 + 8);
    if ( !NtfsLookupInFileRecord(a1, v66, (_DWORD *)(v66 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v83) )
    {
      if ( (*(_DWORD *)(v18 + 176) & 0x400) != 0 )
      {
        v60 = v18;
        v55 = (int)v74;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4131555, a4, v74, v60, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10A003F0AE3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4131555LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v55, v66, 4131555LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226101LL, 4131562LL);
      Record = -1073741195;
      goto LABEL_194;
    }
    ReparseBuffer = 0LL;
    BufferLength = 0;
    NtfsMapAttributeValue(a1, v66, &ReparseBuffer, &BufferLength, &Bcb, (int **)v83);
    if ( *(_DWORD *)v11 == -1073709056 )
    {
      if ( FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer) >= 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_87:
          Record = -1073741193;
LABEL_194:
          v54 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          if ( v62 )
            NtfsCleanupAttributeContext((__int64)v54, v83);
          if ( v63 && v79 )
            CcUnpinData(v79);
          if ( v61 )
            ExReleaseResourceLite((PERESOURCE)(v70 + 2152));
          if ( NtfsStatusDebugFlags && Record )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Record, 4132061LL);
          v8 = Record;
          v57 = Record >= 0;
          goto LABEL_8;
        }
        v19 = 4131602LL;
LABEL_86:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226103LL, v19);
        goto LABEL_87;
      }
    }
    else
    {
      v20 = ReparseBuffer;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_1126662456_62691150_FeatureDescriptorDetails)
        && (v20->ReparseTag & 0x80000000) == 0
        && BufferLength < 0x18 )
      {
        v56 = (int)v74;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4131629, a4, v74, v66, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14C003F0B2DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4131629LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v56, v66, 4131629LL);
      }
      if ( *(_DWORD *)v11 != v20->ReparseTag )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_87;
        v19 = 4131639LL;
        goto LABEL_86;
      }
      if ( v12 >= 0
        && (*(_DWORD *)(v11 + 8) != v20->AppExecLinkReparseBuffer.StringCount
         || *(_WORD *)(v11 + 12) != v20->SymbolicLinkReparseBuffer.PrintNameOffset
         || *(_WORD *)(v11 + 14) != v20->SymbolicLinkReparseBuffer.PrintNameLength
         || *(_BYTE *)(v11 + 16) != *((_BYTE *)&v20->GenericReparseBuffer + 8)
         || *(_BYTE *)(v11 + 17) != *((_BYTE *)&v20->GenericReparseBuffer + 9)
         || *(_BYTE *)(v11 + 18) != *((_BYTE *)&v20->GenericReparseBuffer + 10)
         || *(_BYTE *)(v11 + 19) != *((_BYTE *)&v20->GenericReparseBuffer + 11)
         || *(_BYTE *)(v11 + 20) != *((_BYTE *)&v20->GenericReparseBuffer + 12)
         || *(_BYTE *)(v11 + 21) != *((_BYTE *)&v20->GenericReparseBuffer + 13)
         || *(_BYTE *)(v11 + 22) != *((_BYTE *)&v20->GenericReparseBuffer + 14)
         || *(_BYTE *)(v11 + 23) != *((_BYTE *)&v20->GenericReparseBuffer + 15)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226162LL, 4131669LL);
        Record = -1073741134;
        goto LABEL_194;
      }
    }
    if ( v83[2] )
    {
      if ( !Bcb )
        goto LABEL_114;
      CcUnpinData(Bcb);
    }
    else
    {
      v83[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
LABEL_114:
    v65 = NtfsUpgradeFileSecurity(a1, v66);
    if ( v65 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v65, 4131692LL);
      NtfsRaiseStatusInternal(a1, v65, 0, 0, 4131692LL);
    }
    v21 = v70;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v70 + 152), 0);
    v86 = v12;
    v87 = *(_QWORD *)(*(_QWORD *)(v76 + 168) + 8LL);
    v81 = &v86;
    v80 = 12;
    v82 = 0LL;
    v79 = 0LL;
    v63 = 1;
    Record = NtOfsFindRecord((_DWORD *)a1, *(_QWORD *)(v21 + 152), (__int64)&v80, (__int64)v85, (__int64)v78, 0LL);
    if ( Record < 0 )
    {
      NtfsForceProactiveScan(a1, 0x1002u, 0x10B003F0B9CLL, -805306318);
      Record = 0;
    }
    if ( *(_QWORD *)(v14 + 80) )
    {
      Record = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v6 + 48), 1, 0, v58);
      if ( Record < 0 )
        goto LABEL_194;
      if ( *(_DWORD *)(a1 + 20) )
        NtfsCheckpointCurrentTransaction(a1);
      v22 = TxfDoLogOldReparsePoint(v66);
    }
    else
    {
      v22 = v67;
    }
    if ( v22 )
    {
      if ( v79 )
      {
        CcUnpinData(v79);
        v79 = 0LL;
      }
      v63 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v21 + 152) + 168LL), 0);
      v23 = v66;
      TxfDeleteReparsePoint(a1);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v23 + 320) + 136LL), 1u);
      *(_DWORD *)(*(_QWORD *)(v23 + 320) + 4LL) |= 0x60000u;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v23 + 320) + 136LL));
    }
    else
    {
      v24 = 0;
      if ( v61 )
      {
        ExReleaseResourceLite((PERESOURCE)(v70 + 2152));
        v61 = 0;
      }
      if ( *(_QWORD *)(v14 + 80) )
      {
        v25 = v66;
        v77 = TxfWriteAttributeLogRecord(a1, v66, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v25,
          v26,
          v27,
          v59,
          0,
          (*(_DWORD *)(v25 + 4) & 0x100000) == 0,
          &v77,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v24 = *(_DWORD *)(v25 + 180);
      }
      v28 = v66;
      NtfsDeleteReparsePointInternal((_QWORD *)a1, v66, (unsigned int)v12, 0, (int **)v83);
      NtfsCleanupAttributeContext(v29, v83);
      v62 = 0;
      v30 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v28, 1);
      v31 = ~(unsigned __int8)HIDWORD(v30[3].Next) & 4;
      HIDWORD(v30[3].Next) |= v31;
      LODWORD(v30[3].Next) |= v31 & *(_DWORD *)(v28 + 184);
      HIDWORD(v30->Next) |= 0x10u;
      *(_DWORD *)(v28 + 184) |= 4u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 4131908LL);
      NtfsUpdateStandardInformation(a1, v66, 0LL);
      NtfsPostUsnChangeWithOverrideOption(a1, v76, 0x100000u, 0, 0LL, 0LL, 0LL);
      v32 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 16LL);
      if ( (int)v32 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v32, 4131926LL);
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), 0, 0, 4131926LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v24 )
      {
        LOBYTE(v33) = 1;
        TxfClearTxnVisibleReparseIsoEntry(v70, v24, *(_QWORD *)v74, v33);
      }
    }
    v34 = v66;
    v35 = (_DWORD *)(v66 + 176);
    NtfsUpdateFileTimestampsForChange(v66, v73);
    Scb = NtfsCreateScb(a1, v34, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
    v72 = Scb;
    if ( !Scb )
    {
LABEL_185:
      if ( (*v35 & 0x40000) != 0 )
      {
        memset(v84, 0, 0x58uLL);
        v68 = 1;
        v49 = v66;
        if ( NtfsLookupInFileRecord(a1, v66, v74, 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v84) )
        {
          v50 = (unsigned __int16 *)(v84[0] + *(unsigned __int16 *)(v84[0] + 20LL));
          if ( *((_DWORD *)v50 + 1) )
          {
            *(_WORD *)(v49 + 180) = *v50;
            v51 = *v50;
            v52 = *((_DWORD *)v50 + 1);
            if ( v52 < v51 || (v53 = v52 - v51, v53 > 0xFFFF) )
              *(_WORD *)(v66 + 182) = 0;
            else
              *(_WORD *)(v49 + 182) = v53;
          }
        }
        else
        {
          *v35 &= ~0x40000u;
        }
        NtfsCleanupAttributeContext((__int64)v50, v84);
      }
      goto LABEL_194;
    }
    if ( *((_BYTE *)Scb + 444) || (*((_DWORD *)Scb + 124) & 1) != 0 )
      *((_QWORD *)v72 + 56) = 0LL;
    v37 = v72;
    *((_QWORD *)v72 + 3) = 0LL;
    v38 = *((_DWORD *)v37 + 46);
    if ( (v38 & 0x20000) == 0 || *((__int64 *)v37 + 4) >= 0 )
      goto LABEL_168;
    v39 = 0LL;
    if ( *((__int64 *)v37 + 56) <= 0 )
      v39 = *((_QWORD *)v37 + 56);
    if ( v39 <= *((_QWORD *)v37 + 5) )
      goto LABEL_168;
    if ( (v38 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4131964LL);
    v40 = *((_DWORD *)v37 + 46);
    if ( (v40 & 0x20000) != 0 )
    {
      v41 = *((_QWORD *)v37 + 56);
      if ( v41 < v39 )
      {
        v42 = (*((_DWORD *)v37 + 46) & 0x200) == 0;
        goto LABEL_163;
      }
      if ( *((_QWORD *)v37 + 5) > v39 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v72 + 34) + 16LL) && v39 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v43 = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v43 < v41 )
          {
            if ( (v40 & 0x200) != 0 && v41 != v43 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4131964LL);
            *((_QWORD *)v37 + 56) = v43;
          }
          goto LABEL_167;
        }
        if ( (v40 & 0x200) == 0 )
          goto LABEL_166;
        v42 = v41 == v39;
LABEL_163:
        if ( !v42 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4131964LL);
LABEL_166:
        *((_QWORD *)v37 + 56) = v39;
      }
    }
LABEL_167:
    *((_QWORD *)v37 + 5) = v39;
LABEL_168:
    *((_QWORD *)v72 + 4) = 0LL;
    if ( (*((_DWORD *)v37 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4131965LL);
    v44 = *((_DWORD *)v37 + 46);
    if ( (v44 & 0x20000) == 0 )
      goto LABEL_184;
    v45 = v72;
    v46 = *((_QWORD *)v72 + 56);
    if ( v46 < 0 )
      goto LABEL_173;
    if ( *((__int64 *)v72 + 5) > 0 )
    {
      if ( !*(_QWORD *)(*((_QWORD *)v72 + 34) + 16LL) )
      {
        if ( (v44 & 0x200) == 0 )
        {
LABEL_183:
          *((_QWORD *)v45 + 56) = 0LL;
          goto LABEL_184;
        }
        v47 = v46 == 0;
LABEL_180:
        if ( !v47 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4131965LL);
        goto LABEL_183;
      }
      if ( v46 > 0 )
      {
LABEL_173:
        v47 = (*((_DWORD *)v37 + 46) & 0x200) == 0;
        goto LABEL_180;
      }
    }
LABEL_184:
    v48 = (__int64)v72;
    *((_QWORD *)v72 + 5) = 0LL;
    *(_DWORD *)(v48 + 240) = 0;
    *(_DWORD *)(v48 + 496) |= 0x40u;
    NtfsDeleteInternalAttributeStream(a1, v48, 1, 0);
    goto LABEL_185;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4131273LL);
  LOBYTE(a4) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4131274LL);
  return v8;
}
