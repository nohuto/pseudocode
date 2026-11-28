/*
 * XREFs of NtfsSetReparsePointInternal @ 0x1C0203110
 * Callers:
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsSetReparsePoint @ 0x1C0202930 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C0202CFC (NtfsSetReparsePointEx.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00113F0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPrivilegeCheck @ 0x1C0029BCC (NtfsPrivilegeCheck.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CDE90 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00EDD7C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsIsFileDeleteable @ 0x1C0122C88 (NtfsIsFileDeleteable.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01B59C4 (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01B5B3C (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfChangeReparsePoint @ 0x1C022222C (TxfChangeReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C022806C (TxfWriteAttributeLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C022D7A4 (TxfInsertReparseIsoEntry.c)
 */

NTSTATUS __fastcall NtfsSetReparsePointInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        _QWORD *a6,
        char a7,
        ULONG BufferLength,
        PREPARSE_DATA_BUFFER ReparseBuffer)
{
  __int64 v11; // rdi
  __int64 v12; // rsi
  char v13; // r13
  NTSTATUS result; // eax
  int v15; // r9d
  __int64 v16; // r10
  __int64 v17; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v18; // rsi
  KPROCESSOR_MODE v19; // al
  char v20; // al
  __int64 v21; // rdx
  char IsSandboxedToken; // al
  __int64 v23; // r8
  int v24; // eax
  signed int v25; // eax
  __int64 v26; // r8
  char v27; // al
  __int64 v28; // r8
  __int64 v29; // r10
  KPROCESSOR_MODE v30; // al
  int v31; // r15d
  int *v32; // rsi
  char v33; // al
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rsi
  __int64 v37; // r9
  __int64 v38; // r8
  __int64 v39; // r8
  int v40; // eax
  unsigned int v41; // r14d
  __int64 v42; // rsi
  __int64 v43; // r8
  PSLIST_ENTRY v44; // rax
  int v45; // edx
  PSLIST_ENTRY v46; // rax
  int v47; // edx
  __int16 *Scb; // rax
  __int64 v49; // rsi
  int v50; // ecx
  signed __int64 v51; // r14
  int v52; // ecx
  signed __int64 v53; // rdx
  bool v54; // zf
  signed __int64 v55; // r15
  int v56; // ecx
  __int64 v57; // rdx
  bool v58; // zf
  char *v59; // r12
  PSLIST_ENTRY v60; // rax
  int v61; // edx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // r14
  __int64 v65; // rcx
  PSLIST_ENTRY v66; // rax
  int Next_high; // edx
  __int64 v68; // r14
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // rdx
  int v72; // eax
  __int64 v73; // rcx
  PVOID v74; // rcx
  __int64 v75; // [rsp+20h] [rbp-138h]
  __int64 v76; // [rsp+20h] [rbp-138h]
  char v77; // [rsp+70h] [rbp-E8h]
  int v78; // [rsp+74h] [rbp-E4h]
  bool v79; // [rsp+78h] [rbp-E0h]
  bool v80; // [rsp+79h] [rbp-DFh]
  ULONG ReparseTag; // [rsp+7Ch] [rbp-DCh]
  int v82; // [rsp+84h] [rbp-D4h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-D0h] BYREF
  char v84; // [rsp+90h] [rbp-C8h] BYREF
  char v85[3]; // [rsp+91h] [rbp-C7h] BYREF
  unsigned int v86; // [rsp+94h] [rbp-C4h] BYREF
  __int64 v87; // [rsp+98h] [rbp-C0h]
  __int64 v88; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v89; // [rsp+A8h] [rbp-B0h] BYREF
  __int64 v90[12]; // [rsp+B0h] [rbp-A8h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+110h] [rbp-48h] BYREF
  char v92; // [rsp+168h] [rbp+10h]

  v87 = *(_QWORD *)(a3 + 176);
  v11 = *(_QWORD *)(a3 + 168);
  v12 = *(_QWORD *)(a2 + 184);
  Bcb = 0LL;
  v77 = 0;
  v79 = 0;
  v92 = 1;
  v13 = 0;
  v82 = 0;
  if ( *(_BYTE *)(v87 + 762) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4129555LL);
    return -1073741156;
  }
  result = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  v15 = 0;
  if ( result < 0 )
    return result;
  ReparseTag = ReparseBuffer->ReparseTag;
  v16 = a4;
  if ( ReparseBuffer->ReparseTag == -1610612733 && *(_BYTE *)(a4 + 88) != 3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225731LL, 4129604LL);
    return -1073741565;
  }
  if ( a5 && *a5 > 0 && (!a6 || *a6 == *(_QWORD *)P && a6[1] == *((_QWORD *)P + 1)) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4129624LL);
    return -1073741811;
  }
  if ( ReparseBuffer->ReparseTag == -1610612724 )
  {
    ReparseBuffer->SymbolicLinkReparseBuffer.Flags &= 0xFFFFFFFu;
    if ( *(_BYTE *)(a1 + 24) )
    {
      if ( (*(_WORD *)(a4 + 104) & 0x400) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v23 = 4129691LL;
          goto LABEL_33;
        }
        return -1073741727;
      }
    }
    else
    {
      v17 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
      if ( (*(_DWORD *)(v17 + 20) & 0x10102) == 0 || (*(_DWORD *)(v17 + 12) & 4) == 0 )
      {
        v18 = (struct _SECURITY_SUBJECT_CONTEXT *)(v17 + 32);
        v19 = NtfsEffectiveMode(a2);
        v20 = NtfsPrivilegeCheck(35, v18, v19);
        v15 = 0;
        if ( !v20 )
        {
          if ( (dword_1C0090350 & 0x20000000) == 0
            || (LOBYTE(v21) = NtfsEffectiveMode(a2),
                IsSandboxedToken = RtlIsSandboxedToken(v18, v21),
                v15 = 0,
                IsSandboxedToken) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v23 = 4129670LL;
LABEL_33:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225569LL, v23);
              return -1073741727;
            }
            return -1073741727;
          }
        }
        v16 = a4;
      }
      *(_WORD *)(v16 + 104) |= 0x400u;
    }
  }
  if ( *(_QWORD *)(v16 + 80) && !*(_BYTE *)(a1 + 24) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 4129704LL);
    return -1072103334;
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(v16 + 100);
  v24 = *(_DWORD *)(a3 + 496);
  if ( (v24 & 0x10000) != 0 )
    v25 = -1073741202;
  else
    v25 = (v24 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v78 = v25;
  if ( v25 >= 0 )
  {
    if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 4129742LL);
      v78 = -1073741533;
      goto LABEL_237;
    }
    if ( *(_QWORD *)(v16 + 80) )
    {
      v78 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v16 + 112), 1, 0, v75);
      if ( v78 < 0 )
        goto LABEL_237;
      v16 = a4;
      v15 = 0;
    }
    v27 = *(_BYTE *)(v16 + 88);
    if ( v27 == 3 )
    {
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(ReparseTag)
        && !NtfsIsFileDeleteable(a1, v11, &v84) )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_60:
          v78 = -1073741567;
          goto LABEL_237;
        }
        v28 = 4129782LL;
LABEL_59:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225729LL, v28);
        goto LABEL_60;
      }
    }
    else if ( v27 == 2 )
    {
      v29 = a3;
      if ( byte_1C0090773
        && *(_DWORD *)(a3 + 240) == 128
        && *(_WORD *)(a3 + 248)
        && (*(_DWORD *)(v11 + 176) & 0x30000000) != 0 )
      {
        if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(ReparseTag)
          && !NtfsIsFileDeleteable(a1, v11, v85) )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_60;
          v28 = 4129814LL;
          goto LABEL_59;
        }
        v29 = a3;
      }
      if ( ReparseTag == -1610612724 )
      {
        if ( (*(_DWORD *)(v29 + 184) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, v29, 0LL, v15);
          v29 = a3;
        }
        if ( *(_QWORD *)(v29 + 32) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4129836LL);
          v78 = -1073741192;
          goto LABEL_237;
        }
      }
    }
    if ( (*(_DWORD *)(v11 + 176) & 0x40400) == 0 )
      v79 = *(_WORD *)(v11 + 180) != 0;
    if ( ReparseTag == -1610612733 || ReparseTag == -1610612724 )
    {
      v30 = NtfsEffectiveMode(a2);
      v31 = ReparseTag;
      v78 = IoComputeRedirectionTrustLevel((unsigned int)(ReparseTag != -1610612733) + 1, (unsigned int)v30, 0LL, &v82);
      if ( v78 < 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_237;
        v26 = 4129869LL;
        goto LABEL_46;
      }
    }
    else
    {
      v31 = ReparseTag;
    }
    v80 = *(unsigned __int8 *)(v11 + 36) != v82;
    memset(v90, 0, 0x58uLL);
    v77 = 1;
    v32 = (int *)(v11 + 8);
    v33 = NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v90);
    v35 = *(_DWORD *)(v11 + 176) & 0x400;
    if ( !v33 )
    {
      if ( (_DWORD)v35 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4130304, v34, v32, v11, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x108003F0600LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4130304LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v32, v11, 4130304LL);
      }
      if ( a5 )
      {
        if ( *a5 )
        {
          v35 = 1LL;
          if ( (a7 & 1) == 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_96;
            v38 = 4130317LL;
            goto LABEL_95;
          }
        }
      }
      v59 = (char *)ReparseBuffer;
LABEL_208:
      if ( v92 )
      {
        if ( !v13 )
        {
          v64 = v87;
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v87 + 152), 0);
          if ( (*(_DWORD *)(*(_QWORD *)(v64 + 152) + 496LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_135;
            v43 = 4130339LL;
            goto LABEL_134;
          }
        }
        NtfsCleanupAttributeContext(v35, v90);
        memset(v90, 0, 0x58uLL);
        NtfsCreateReparsePointInternal(a1, v11, v59, BufferLength, v31, 0, (PVOID *)v90);
        NtfsCleanupAttributeContext(v65, v90);
        v77 = 0;
        if ( v80 )
        {
          if ( *(_BYTE *)(a1 + 24) )
          {
            v66 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v11, 1);
            Next_high = HIDWORD(v66->Next);
            if ( (Next_high & 0x2000) == 0 )
            {
              *((_BYTE *)&v66[5].Next + 12) = *(_BYTE *)(v11 + 36);
              HIDWORD(v66->Next) = Next_high | 0x2000;
            }
          }
          *(_BYTE *)(v11 + 36) = v82;
        }
        v68 = a4;
        if ( *(_QWORD *)(a4 + 80) )
        {
          v89 = TxfWriteAttributeLogRecord(
                  a1,
                  v11,
                  192,
                  (unsigned int)&NtfsEmptyString,
                  (__int64)v59,
                  BufferLength,
                  1,
                  1,
                  17);
          TxfInsertReparseIsoEntry(
            a1,
            *(_QWORD *)(v11 + 96),
            1,
            *(_QWORD *)(a1 + 360),
            *(_DWORD *)(v11 + 180),
            *(_QWORD *)v32,
            0);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v11,
            v69,
            v70,
            v76,
            0,
            ((*(_DWORD *)(v11 + 4) >> 20) & 1) == 0,
            &v89,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        NtfsUpdateStandardInformation(a1, v11, 0LL);
        if ( *(_BYTE *)(a1 + 24) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000u, 0, 0LL, 0LL, 0LL);
          v71 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 16LL);
          if ( (int)v71 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v71, 4130450LL);
            NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), 0, 0, 4130450LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_DWORD *)(v11 + 184) |= 4u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 4130458LL);
      }
      else
      {
        v68 = a4;
      }
      v72 = *(_DWORD *)(v11 + 176);
      if ( (v72 & 0x40000) != 0 )
      {
        if ( v77 )
          NtfsCleanupAttributeContext(0x40000LL, v90);
        memset(v90, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(a1, v11, v32, 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v90) )
        {
          *(_DWORD *)(v11 + 176) &= ~0x40000u;
          *(_DWORD *)(v11 + 184) |= 4u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 4130494LL);
        }
        NtfsCleanupAttributeContext(v73, v90);
        v77 = 1;
      }
      else if ( v79 )
      {
        *(_DWORD *)(v11 + 176) = v72 | 0x40000;
      }
      if ( *(_BYTE *)(a1 + 24) )
        NtfsUpdateFileTimestampsForChange(v11, v68);
      goto LABEL_237;
    }
    v86 = 0;
    if ( !(_DWORD)v35 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4129912, v34, (int *)(v11 + 8), v11, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x107003F0478LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4129912LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v11, 4129912LL);
    }
    NtfsMapAttributeValue(a1, v11, &v88, &v86, &Bcb, (int **)v90);
    v36 = v88;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_1126662456_62691150_FeatureDescriptorDetails)
      && *(int *)v36 >= 0
      && v86 < 0x18 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4129960, v37, (int *)(v11 + 8), v11, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14B003F04A8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4129960LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v11, 4129960LL);
    }
    if ( a5 )
    {
      if ( *a5 != *(_DWORD *)v36 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_96:
          v78 = -1073741193;
          goto LABEL_237;
        }
        v38 = 4129979LL;
LABEL_95:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226103LL, v38);
        goto LABEL_96;
      }
      if ( *a5 >= 0 && (*a6 != *(_QWORD *)(v36 + 8) || a6[1] != *(_QWORD *)(v36 + 16)) )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_103:
          v78 = -1073741134;
          goto LABEL_237;
        }
        v39 = 4129991LL;
LABEL_102:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226162LL, v39);
        goto LABEL_103;
      }
    }
    v40 = *(_DWORD *)v36;
    if ( *(_QWORD *)(a4 + 80) )
    {
      if ( v31 != v40 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_96;
        v38 = 4130004LL;
        goto LABEL_95;
      }
      if ( v31 >= 0
        && (*(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset != *(_QWORD *)(v36 + 8)
         || *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) != *(_QWORD *)(v36 + 16)) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_103;
        v39 = 4130015LL;
        goto LABEL_102;
      }
    }
    else
    {
      if ( v31 != v40 )
      {
        if ( !a5 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_96;
          v38 = 4130053LL;
          goto LABEL_95;
        }
        v41 = *(_DWORD *)v36;
LABEL_125:
        if ( v90[2] )
        {
          if ( !Bcb )
            goto LABEL_130;
          CcUnpinData(Bcb);
        }
        else
        {
          v90[2] = (__int64)Bcb;
        }
        Bcb = 0LL;
LABEL_130:
        if ( !v41 )
        {
          if ( v80 )
          {
            v60 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v11, 1);
            v61 = HIDWORD(v60->Next);
            if ( (v61 & 0x2000) == 0 )
            {
              *((_BYTE *)&v60[5].Next + 12) = *(_BYTE *)(v11 + 36);
              HIDWORD(v60->Next) = v61 | 0x2000;
            }
            *(_BYTE *)(v11 + 36) = v82;
            NtfsUpdateStandardInformation(a1, v11, 0LL);
          }
          v59 = (char *)ReparseBuffer;
          if ( *(_QWORD *)(a4 + 80) )
          {
            TxfChangeReparsePoint(a1, v11, (int)ReparseBuffer, BufferLength, v31, v90);
          }
          else
          {
            NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
              a1,
              v11,
              0,
              (char *)ReparseBuffer,
              BufferLength,
              1,
              1,
              0,
              0,
              v90);
            NtfsCleanupAttributeContext(v62, v90);
            v77 = 0;
            if ( *(_BYTE *)(a1 + 24) )
            {
              NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000u, 0, 0LL, 0LL, 0LL);
              v63 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 16LL);
              if ( (int)v63 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, v63, 4130278LL);
                NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), 0, 0, 4130278LL);
              }
              NtfsCheckpointCurrentTransaction(a1);
            }
          }
          v92 = 0;
          goto LABEL_200;
        }
        v42 = v87;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v87 + 152), 0);
        if ( (*(_DWORD *)(*(_QWORD *)(v42 + 152) + 496LL) & 0x10000) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_135:
            v78 = -1073741202;
            goto LABEL_237;
          }
          v43 = 4130112LL;
LABEL_134:
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v43);
          goto LABEL_135;
        }
        v44 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v11, 1);
        v45 = ~*((_DWORD *)&v44[2].Next + 3) & 0x400;
        *((_DWORD *)&v44[2].Next + 3) |= v45;
        *((_DWORD *)&v44[2].Next + 2) |= *(_DWORD *)(v11 + 176) & v45;
        HIDWORD(v44->Next) |= 0x10u;
        v46 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v11, 1);
        v47 = HIDWORD(v46->Next);
        if ( (v47 & 0x40) == 0 )
        {
          *((_DWORD *)&v46[5].Next + 2) = *(_DWORD *)(v11 + 180);
          HIDWORD(v46->Next) = v47 | 0x40;
        }
        Scb = NtfsCreateScb(a1, v11, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
        v49 = (__int64)Scb;
        if ( Scb && *((_QWORD *)Scb + 33) )
        {
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*((_QWORD *)Scb + 34) + 16LL), 0LL, 0, &IoStatus);
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
        }
        NtfsDeleteReparsePointInternal((_QWORD *)a1, v11, v41, 0, (int **)v90);
        if ( !v49 )
        {
          v59 = (char *)ReparseBuffer;
          goto LABEL_200;
        }
        if ( *(_BYTE *)(v49 + 444) || (*(_DWORD *)(v49 + 496) & 1) != 0 )
          *(_QWORD *)(v49 + 448) = 0LL;
        *(_QWORD *)(v49 + 24) = 0LL;
        v50 = *(_DWORD *)(v49 + 184);
        if ( (v50 & 0x20000) == 0 || *(__int64 *)(v49 + 32) >= 0 )
          goto LABEL_172;
        v51 = 0LL;
        if ( *(__int64 *)(v49 + 448) <= 0 )
          v51 = *(_QWORD *)(v49 + 448);
        if ( v51 <= *(_QWORD *)(v49 + 40) )
          goto LABEL_172;
        if ( (v50 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4130173LL);
        v52 = *(_DWORD *)(v49 + 184);
        if ( (v52 & 0x20000) != 0 )
        {
          v53 = *(_QWORD *)(v49 + 448);
          if ( v53 < v51 )
          {
            v54 = (*(_DWORD *)(v49 + 184) & 0x200) == 0;
            goto LABEL_167;
          }
          if ( *(_QWORD *)(v49 + 40) > v51 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v49 + 272) + 16LL) && v51 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v55 = (v51 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v55 < v53 )
              {
                if ( (v52 & 0x200) != 0 && v53 != v55 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4130173LL);
                *(_QWORD *)(v49 + 448) = v55;
              }
              goto LABEL_171;
            }
            if ( (v52 & 0x200) == 0 )
              goto LABEL_170;
            v54 = v53 == v51;
LABEL_167:
            if ( !v54 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4130173LL);
LABEL_170:
            *(_QWORD *)(v49 + 448) = v51;
          }
        }
LABEL_171:
        *(_QWORD *)(v49 + 40) = v51;
        v31 = ReparseTag;
LABEL_172:
        *(_QWORD *)(v49 + 32) = 0LL;
        if ( (*(_DWORD *)(v49 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4130174LL);
        v56 = *(_DWORD *)(v49 + 184);
        if ( (v56 & 0x20000) == 0 )
          goto LABEL_188;
        v57 = *(_QWORD *)(v49 + 448);
        if ( v57 < 0 )
          goto LABEL_177;
        if ( *(__int64 *)(v49 + 40) > 0 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v49 + 272) + 16LL) )
          {
            if ( (v56 & 0x200) == 0 )
            {
LABEL_187:
              *(_QWORD *)(v49 + 448) = 0LL;
              goto LABEL_188;
            }
            v58 = v57 == 0;
LABEL_184:
            if ( !v58 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4130174LL);
            goto LABEL_187;
          }
          if ( v57 > 0 )
          {
LABEL_177:
            v58 = (*(_DWORD *)(v49 + 184) & 0x200) == 0;
            goto LABEL_184;
          }
        }
LABEL_188:
        *(_QWORD *)(v49 + 40) = 0LL;
        *(_DWORD *)(v49 + 240) = 0;
        *(_DWORD *)(v49 + 496) |= 0x40u;
        NtfsDeleteInternalAttributeStream(a1, v49, 1, 0);
        v59 = (char *)ReparseBuffer;
LABEL_200:
        v13 = v92;
        v32 = (int *)(v11 + 8);
        goto LABEL_208;
      }
      if ( v31 >= 0
        && (*(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset != *(_QWORD *)(v36 + 8)
         || *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) != *(_QWORD *)(v36 + 16))
        && !a5 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_103;
        v39 = 4130083LL;
        goto LABEL_102;
      }
    }
    v41 = 0;
    goto LABEL_125;
  }
  if ( NtfsStatusDebugFlags )
  {
    v26 = 4129732LL;
LABEL_46:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v78, v26);
  }
LABEL_237:
  v74 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v77 )
    NtfsCleanupAttributeContext((__int64)v74, v90);
  return v78;
}
