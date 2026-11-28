/*
 * XREFs of NtfsSetReparsePointInternal @ 0x1C023DAA8
 * Callers:
 *     NtfsCreateNewFile @ 0x1C01308D0 (NtfsCreateNewFile.c)
 *     NtfsSetReparsePoint @ 0x1C023D280 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023D670 (NtfsSetReparsePointEx.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPrivilegeCheck @ 0x1C002C7C0 (NtfsPrivilegeCheck.c)
 *     Feature_JunctionRedirectionTrust__private_IsEnabled @ 0x1C00324B8 (Feature_JunctionRedirectionTrust__private_IsEnabled.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E20A0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01029E0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsMapAttributeValue @ 0x1C011554C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C01272E0 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C0127710 (NtfsChangeAttributeValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsEffectiveMode @ 0x1C0134C10 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C0138380 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0144D10 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0148CC8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsIsFileDeleteable @ 0x1C014DCF4 (NtfsIsFileDeleteable.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196264 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01F00AC (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F0290 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfChangeReparsePoint @ 0x1C0258684 (TxfChangeReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C025EBA8 (TxfWriteAttributeLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C02641E4 (TxfInsertReparseIsoEntry.c)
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
  __int64 v12; // rdi
  __int64 v13; // r14
  char v14; // r12
  NTSTATUS result; // eax
  PREPARSE_DATA_BUFFER v16; // rax
  signed int ReparseTag; // r13d
  __int64 v18; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v19; // r14
  KPROCESSOR_MODE v20; // al
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r14
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  char v28; // al
  KPROCESSOR_MODE v29; // al
  int *v30; // r15
  char v31; // al
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r8
  int v36; // ecx
  char *v37; // r15
  unsigned int v38; // esi
  __int64 v39; // r15
  __int64 v40; // r8
  PSLIST_ENTRY v41; // rax
  int v42; // edx
  PSLIST_ENTRY v43; // rax
  int v44; // edx
  PSLIST_ENTRY Scb; // rax
  __int64 v46; // rdx
  int v47; // eax
  int v48; // ecx
  signed __int64 v49; // r8
  signed __int64 v50; // r11
  signed __int64 v51; // r10
  int v52; // ecx
  __int64 v53; // r8
  __int64 v54; // rsi
  PSLIST_ENTRY v55; // rax
  int v56; // edx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // r12
  PSLIST_ENTRY v60; // rax
  int v61; // edx
  PSLIST_ENTRY v62; // rax
  int Next_high; // edx
  __int64 v64; // rcx
  PSLIST_ENTRY v65; // rax
  int v66; // edx
  __int64 v67; // r8
  __int64 v68; // r9
  __int64 v69; // rdx
  int v70; // eax
  __int64 v71; // rcx
  PVOID v72; // rcx
  __int64 v73; // [rsp+20h] [rbp-128h]
  __int64 v74; // [rsp+20h] [rbp-128h]
  char v75; // [rsp+70h] [rbp-D8h]
  int v76; // [rsp+74h] [rbp-D4h]
  char v77; // [rsp+78h] [rbp-D0h]
  bool v78; // [rsp+79h] [rbp-CFh]
  char v79[2]; // [rsp+7Ah] [rbp-CEh] BYREF
  unsigned int v80; // [rsp+7Ch] [rbp-CCh]
  int v81; // [rsp+80h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-C0h] BYREF
  _QWORD *v83; // [rsp+90h] [rbp-B8h] BYREF
  int v84; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v85; // [rsp+A0h] [rbp-A8h]
  __int64 v86; // [rsp+A8h] [rbp-A0h] BYREF
  PVOID v87[19]; // [rsp+B0h] [rbp-98h] BYREF
  bool v88; // [rsp+158h] [rbp+10h]

  v85 = *(_QWORD *)(a3 + 176);
  v12 = *(_QWORD *)(a3 + 168);
  v13 = *(_QWORD *)(a2 + 184);
  Bcb = 0LL;
  memset(v87, 0, 0x58uLL);
  v80 = 0;
  v75 = 0;
  v78 = 0;
  v77 = 1;
  v14 = 0;
  v81 = 0;
  v88 = 0;
  if ( *(_BYTE *)(v85 + 778) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4129554LL);
    return -1073741156;
  }
  result = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  if ( result < 0 )
    return result;
  v16 = ReparseBuffer;
  ReparseTag = ReparseBuffer->ReparseTag;
  if ( ReparseBuffer->ReparseTag == -1610612733 && *(_BYTE *)(a4 + 88) != 3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225731LL, 4129603LL);
    return -1073741565;
  }
  if ( a5 )
  {
    if ( *a5 > 0 && (!a6 || *a6 == *(_QWORD *)Source2 && a6[1] == *((_QWORD *)Source2 + 1)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4129623LL);
      return -1073741811;
    }
    v16 = ReparseBuffer;
  }
  if ( ReparseTag == -1610612724 )
  {
    v16->SymbolicLinkReparseBuffer.Flags &= 0xFFFFFFFu;
    if ( *(_BYTE *)(a1 + 28) )
    {
      v23 = a4;
      if ( (*(_WORD *)(a4 + 104) & 0x400) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v22 = 4129690LL;
          goto LABEL_33;
        }
        return -1073741727;
      }
    }
    else
    {
      v18 = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL);
      if ( (*(_DWORD *)(v18 + 20) & 0x10102) == 0 || (*(_DWORD *)(v18 + 12) & 4) == 0 )
      {
        v19 = (struct _SECURITY_SUBJECT_CONTEXT *)(v18 + 32);
        v20 = NtfsEffectiveMode(a2);
        if ( !NtfsPrivilegeCheck(35, v19, v20) )
        {
          if ( (dword_1C0096350 & 0x20000000) == 0
            || (LOBYTE(v21) = NtfsEffectiveMode(a2), (unsigned __int8)RtlIsSandboxedToken(v19, v21)) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v22 = 4129669LL;
LABEL_33:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225569LL, v22);
              return -1073741727;
            }
            return -1073741727;
          }
        }
      }
      v23 = a4;
      *(_WORD *)(a4 + 104) |= 0x400u;
    }
  }
  else
  {
    v23 = a4;
  }
  if ( *(_QWORD *)(v23 + 80) && !*(_BYTE *)(a1 + 28) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 4129703LL);
    return -1072103334;
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(v23 + 100);
  v24 = a3;
  v25 = *(_DWORD *)(a3 + 496);
  if ( (v25 & 0x10000) != 0 )
    LODWORD(v26) = -1073741202;
  else
    LODWORD(v26) = (v25 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v76 = v26;
  if ( (int)v26 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_220;
    v26 = (unsigned int)v26;
    if ( (unsigned int)(v26 + 2147483643) <= 1 )
      goto LABEL_220;
    v27 = 4129731LL;
    goto LABEL_48;
  }
  if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 4129741LL);
    v76 = -1073741533;
    goto LABEL_220;
  }
  if ( *(_QWORD *)(v23 + 80) )
  {
    v76 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v23 + 112), 1, 0, v73);
    if ( v76 < 0 )
      goto LABEL_220;
    v24 = a3;
  }
  v28 = *(_BYTE *)(v23 + 88);
  if ( v28 == 3 )
  {
    v79[0] = 0;
    if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed((unsigned int)ReparseTag)
      && !NtfsIsFileDeleteable(a1, v12, v79) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225729LL, 4129781LL);
      v76 = -1073741567;
      goto LABEL_220;
    }
  }
  else if ( v28 == 2 && ReparseTag == -1610612724 )
  {
    if ( (*(_DWORD *)(v24 + 184) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(a1, v24, 0LL);
      v24 = a3;
    }
    if ( *(_QWORD *)(v24 + 32) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4129809LL);
      v76 = -1073741192;
      goto LABEL_220;
    }
  }
  if ( (*(_DWORD *)(v12 + 176) & 0x40400) == 0 )
    v78 = *(_WORD *)(v12 + 180) != 0;
  if ( !(unsigned int)Feature_JunctionRedirectionTrust__private_IsEnabled() )
  {
LABEL_83:
    v75 = 1;
    v30 = (int *)(v12 + 8);
    v31 = NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v87);
    v33 = *(_DWORD *)(v12 + 176) & 0x400;
    if ( !v31 )
    {
      if ( (_DWORD)v33 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4130239, v32, v30, v12, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x108003F05BFLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4130239LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v30, v12, 4130239LL);
      }
      if ( a5 && *a5 && (a7 & 1) == 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_90;
        v34 = 4130252LL;
        goto LABEL_89;
      }
      v54 = a3;
LABEL_190:
      if ( v77 )
      {
        if ( !v14 )
        {
          v59 = v85;
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v85 + 152), 0);
          if ( (*(_DWORD *)(*(_QWORD *)(v59 + 152) + 496LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_131;
            v40 = 4130274LL;
            goto LABEL_130;
          }
        }
        NtfsCleanupAttributeContext(v33, v87);
        memset(v87, 0, 0x58uLL);
        if ( !(unsigned int)Feature_JunctionRedirectionTrust__private_IsEnabled() )
        {
          v60 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v12, 1);
          v61 = ~(unsigned __int16)*((_DWORD *)&v60[2].Next + 3) & 0x400;
          *((_DWORD *)&v60[2].Next + 3) |= v61;
          *((_DWORD *)&v60[2].Next + 2) |= v61 & *(_DWORD *)(v12 + 176);
          HIDWORD(v60->Next) |= 0x10u;
          v62 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v12, 1);
          Next_high = HIDWORD(v62->Next);
          if ( (Next_high & 0x40) == 0 )
          {
            *((_DWORD *)&v62[5].Next + 2) = *(_DWORD *)(v12 + 180);
            HIDWORD(v62->Next) = Next_high | 0x40;
          }
        }
        NtfsCreateReparsePointInternal(a1, v12, ReparseBuffer, BufferLength, ReparseTag, 0, v87);
        NtfsCleanupAttributeContext(v64, v87);
        v75 = 0;
        if ( (unsigned int)Feature_JunctionRedirectionTrust__private_IsEnabled() && v88 )
        {
          if ( *(_BYTE *)(a1 + 28) )
          {
            v65 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v12, 1);
            v66 = HIDWORD(v65->Next);
            if ( (v66 & 0x2000) == 0 )
            {
              *((_BYTE *)&v65[5].Next + 12) = *(_BYTE *)(v12 + 36);
              HIDWORD(v65->Next) = v66 | 0x2000;
            }
          }
          *(_BYTE *)(v12 + 36) = v81;
        }
        if ( *(_QWORD *)(v23 + 80) )
        {
          v86 = 0LL;
          v86 = TxfWriteAttributeLogRecord(
                  a1,
                  v12,
                  192,
                  (unsigned int)&NtfsEmptyString,
                  (__int64)ReparseBuffer,
                  BufferLength,
                  1,
                  1,
                  17);
          TxfInsertReparseIsoEntry(
            a1,
            *(_QWORD *)(v12 + 96),
            1,
            *(_QWORD *)(a1 + 392),
            *(_DWORD *)(v12 + 180),
            *(_QWORD *)v30,
            0);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v12,
            v67,
            v68,
            v74,
            0,
            ((*(_DWORD *)(v12 + 4) >> 20) & 1) == 0,
            &v86,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        NtfsUpdateStandardInformation(a1, v12, 0LL);
        if ( *(_BYTE *)(a1 + 28) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v54, 0x100000u, 0, 0LL, 0LL, 0LL);
          v69 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 20LL);
          if ( (int)v69 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v69 < 0xFFFFFFED
              && (_DWORD)v69 != -1073741802
              && (unsigned int)(v69 + 2147483643) > 1
              && (_DWORD)v69 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v69, 4130399LL);
            }
            NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0, 0, 4130399LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_DWORD *)(v12 + 184) |= 4u;
      }
      v70 = *(_DWORD *)(v12 + 176);
      if ( (v70 & 0x40000) != 0 )
      {
        if ( v75 )
          NtfsCleanupAttributeContext(0x40000LL, v87);
        memset(v87, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(a1, v12, v30, 0xD0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v87) )
        {
          *(_DWORD *)(v12 + 176) &= ~0x40000u;
          *(_DWORD *)(v12 + 184) |= 4u;
        }
        NtfsCleanupAttributeContext(v71, v87);
        v75 = 1;
      }
      else if ( v78 )
      {
        *(_DWORD *)(v12 + 176) = v70 | 0x40000;
      }
      if ( *(_BYTE *)(a1 + 28) )
        NtfsUpdateFileTimestampsForChange(v12, v23);
      goto LABEL_220;
    }
    v84 = 0;
    if ( !(_DWORD)v33 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4129888, v32, (int *)(v12 + 8), v12, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x107003F0460LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4129888LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 4129888LL);
    }
    v83 = 0LL;
    NtfsMapAttributeValue(a1, v12, (PVOID *)&v83, &v84, &Bcb, v87);
    if ( a5 )
    {
      if ( *a5 != *(_DWORD *)v83 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_90:
          v76 = -1073741193;
          goto LABEL_220;
        }
        v34 = 4129935LL;
LABEL_89:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226103LL, v34);
        goto LABEL_90;
      }
      if ( *a5 >= 0 && (*a6 != v83[1] || a6[1] != v83[2]) )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_97:
          v76 = -1073741134;
          goto LABEL_220;
        }
        v35 = 4129947LL;
LABEL_96:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226162LL, v35);
        goto LABEL_97;
      }
    }
    v36 = *(_DWORD *)v83;
    if ( *(_QWORD *)(v23 + 80) )
    {
      if ( ReparseTag != v36 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_90;
        v34 = 4129960LL;
        goto LABEL_89;
      }
      v37 = (char *)ReparseBuffer;
      if ( ReparseTag >= 0
        && (*(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset != v83[1]
         || *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) != v83[2]) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_97;
        v35 = 4129971LL;
        goto LABEL_96;
      }
LABEL_118:
      v38 = v80;
      goto LABEL_121;
    }
    if ( ReparseTag == v36 )
    {
      if ( ReparseTag >= 0 )
      {
        v37 = (char *)ReparseBuffer;
        if ( (*(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset != v83[1]
           || *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) != v83[2])
          && !a5 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_97;
          v35 = 4130039LL;
          goto LABEL_96;
        }
        goto LABEL_118;
      }
      v38 = v80;
    }
    else
    {
      if ( !a5 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_90;
        v34 = 4130009LL;
        goto LABEL_89;
      }
      v38 = *(_DWORD *)v83;
    }
    v37 = (char *)ReparseBuffer;
LABEL_121:
    if ( v87[2] )
    {
      if ( !Bcb )
        goto LABEL_126;
      CcUnpinData(Bcb);
    }
    else
    {
      v87[2] = Bcb;
    }
    Bcb = 0LL;
LABEL_126:
    if ( v38 )
    {
      v39 = v85;
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v85 + 152), 0);
      if ( (*(_DWORD *)(*(_QWORD *)(v39 + 152) + 496LL) & 0x10000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_131:
          v76 = -1073741202;
          goto LABEL_220;
        }
        v40 = 4130068LL;
LABEL_130:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v40);
        goto LABEL_131;
      }
      v41 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v12, 1);
      v42 = ~(unsigned __int16)*((_DWORD *)&v41[2].Next + 3) & 0x400;
      *((_DWORD *)&v41[2].Next + 3) |= v42;
      *((_DWORD *)&v41[2].Next + 2) |= v42 & *(_DWORD *)(v12 + 176);
      HIDWORD(v41->Next) |= 0x10u;
      v43 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v12, 1);
      v44 = HIDWORD(v43->Next);
      if ( (v44 & 0x40) == 0 )
      {
        *((_DWORD *)&v43[5].Next + 2) = *(_DWORD *)(v12 + 180);
        HIDWORD(v43->Next) = v44 | 0x40;
      }
      NtfsDeleteReparsePointInternal(a1, v12, v38, 0, (__int64)v87);
      Scb = NtfsCreateScb(a1, v12, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
      v46 = (__int64)Scb;
      if ( !Scb )
        goto LABEL_169;
      if ( *((_BYTE *)&Scb[27].Next + 12) || ((__int64)Scb[31].Next & 1) != 0 )
        Scb[28].Next = 0LL;
      v47 = *((_DWORD *)&Scb[11].Next + 2);
      v48 = v47;
      if ( (v47 & 0x20000) != 0 && *(__int64 *)(v46 + 24) > 0 && *(__int64 *)(v46 + 448) > 0 )
      {
        if ( (v47 & 0x200) != 0 )
          v48 = *(_DWORD *)(v46 + 184);
        *(_QWORD *)(v46 + 448) = 0LL;
      }
      *(_QWORD *)(v46 + 24) = 0LL;
      if ( (v48 & 0x20000) == 0 || *(__int64 *)(v46 + 32) >= 0 )
        goto LABEL_160;
      v49 = 0LL;
      if ( *(__int64 *)(v46 + 448) <= 0 )
        v49 = *(_QWORD *)(v46 + 448);
      if ( v49 <= *(_QWORD *)(v46 + 40) )
      {
LABEL_160:
        *(_QWORD *)(v46 + 32) = 0LL;
        v52 = *(_DWORD *)(v46 + 184);
        if ( (v52 & 0x200) != 0 )
          v52 = *(_DWORD *)(v46 + 184);
        if ( (v52 & 0x20000) != 0 )
        {
          v53 = *(_QWORD *)(v46 + 448);
          if ( v53 < 0 || *(__int64 *)(v46 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v46 + 272) + 16LL) || v53 > 0) )
            *(_QWORD *)(v46 + 448) = 0LL;
        }
        *(_QWORD *)(v46 + 40) = 0LL;
        *(_DWORD *)(v46 + 240) = 0;
        *(_DWORD *)(v46 + 496) |= 0x40u;
        NtfsDeleteInternalAttributeStream(a1, v46, 0, 0);
LABEL_169:
        v54 = a3;
LABEL_179:
        v14 = v77;
        v30 = (int *)(v12 + 8);
        goto LABEL_190;
      }
      if ( (v48 & 0x200) != 0 )
        v48 = *(_DWORD *)(v46 + 184);
      if ( (v48 & 0x20000) != 0 )
      {
        v50 = *(_QWORD *)(v46 + 448);
        if ( v50 < v49 )
        {
LABEL_158:
          *(_QWORD *)(v46 + 448) = v49;
          goto LABEL_159;
        }
        if ( *(_QWORD *)(v46 + 40) > v49 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v46 + 272) + 16LL) && v49 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v51 = (v49 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v51 < v50 )
              *(_QWORD *)(v46 + 448) = v51;
            goto LABEL_159;
          }
          goto LABEL_158;
        }
      }
LABEL_159:
      *(_QWORD *)(v46 + 40) = v49;
      goto LABEL_160;
    }
    if ( (unsigned int)Feature_JunctionRedirectionTrust__private_IsEnabled() && v88 )
    {
      v55 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v12, 1);
      v56 = HIDWORD(v55->Next);
      if ( (v56 & 0x2000) == 0 )
      {
        *((_BYTE *)&v55[5].Next + 12) = *(_BYTE *)(v12 + 36);
        HIDWORD(v55->Next) = v56 | 0x2000;
      }
      *(_BYTE *)(v12 + 36) = v81;
      NtfsUpdateStandardInformation(a1, v12, 0LL);
    }
    if ( *(_QWORD *)(v23 + 80) )
    {
      TxfChangeReparsePoint(a1, v12, (int)v37, BufferLength, ReparseTag, v87);
    }
    else
    {
      NtfsChangeAttributeValue(a1, v12, 0, v37, BufferLength, 1, 1u, 0, 0, (__int64 *)v87);
      NtfsCleanupAttributeContext(v57, v87);
      v75 = 0;
      if ( *(_BYTE *)(a1 + 28) )
      {
        v54 = a3;
        NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000u, 0, 0LL, 0LL, 0LL);
        v58 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 20LL);
        if ( (int)v58 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v58 < 0xFFFFFFED
            && (_DWORD)v58 != -1073741802
            && (unsigned int)(v58 + 2147483643) > 1
            && (_DWORD)v58 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v58, 4130213LL);
          }
          NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0, 0, 4130213LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
        goto LABEL_178;
      }
    }
    v54 = a3;
LABEL_178:
    v77 = 0;
    goto LABEL_179;
  }
  if ( ReparseTag != -1610612733 && ReparseTag != -1610612724
    || (v29 = NtfsEffectiveMode(a2),
        v76 = IoComputeRedirectionTrustLevel(
                (unsigned int)(ReparseTag != -1610612733) + 1,
                (unsigned int)v29,
                0LL,
                &v81),
        v76 >= 0) )
  {
    v88 = *(unsigned __int8 *)(v12 + 36) != v81;
    goto LABEL_83;
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_220;
  v26 = (unsigned int)v76;
  if ( (unsigned int)v76 >= 0xFFFFFFED
    || v76 == -1073741802
    || (unsigned int)(v76 + 2147483643) <= 1
    || v76 == -1073741608 )
  {
    goto LABEL_220;
  }
  v27 = 4129844LL;
LABEL_48:
  NtfsStatusTraceAndDebugInternal(0LL, v26, v27);
LABEL_220:
  v72 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v75 )
    NtfsCleanupAttributeContext((__int64)v72, v87);
  return v76;
}
