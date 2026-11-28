/*
 * XREFs of NtfsSetReparsePointInternal @ 0x1C023E2F8
 * Callers:
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsSetReparsePoint @ 0x1C023DAD0 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023DEC0 (NtfsSetReparsePointEx.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C002D320 (NtfsPrivilegeCheck.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E2660 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsMapAttributeValue @ 0x1C00FE81C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C0110820 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsEffectiveMode @ 0x1C011E1D0 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C0121950 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01430D0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C014B9F0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsIsFileDeleteable @ 0x1C014D648 (NtfsIsFileDeleteable.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0183D7C (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01F0A3C (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F0BA4 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfChangeReparsePoint @ 0x1C0258D14 (TxfChangeReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C025F238 (TxfWriteAttributeLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0264870 (TxfInsertReparseIsoEntry.c)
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
  __int64 v13; // r15
  char v14; // r12
  NTSTATUS result; // eax
  PREPARSE_DATA_BUFFER v16; // rax
  ULONG ReparseTag; // r9d
  __int64 v18; // rcx
  __int64 v19; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v20; // r15
  KPROCESSOR_MODE v21; // al
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // eax
  signed int v25; // ecx
  char v26; // al
  int v27; // r15d
  __int64 *v28; // r14
  char v29; // al
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  int v35; // ecx
  char *v36; // r14
  __int64 v37; // rcx
  unsigned int v38; // esi
  __int64 v39; // rcx
  __int64 v40; // r14
  __int64 v41; // r8
  PSLIST_ENTRY v42; // rax
  int v43; // edx
  PSLIST_ENTRY v44; // rax
  int v45; // edx
  PSLIST_ENTRY Scb; // rax
  __int64 v47; // rdx
  int v48; // eax
  int v49; // ecx
  signed __int64 v50; // r8
  signed __int64 v51; // r11
  signed __int64 v52; // r10
  int v53; // ecx
  __int64 v54; // r8
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rsi
  PSLIST_ENTRY v58; // rax
  int v59; // r8d
  PSLIST_ENTRY v60; // rax
  int Next_high; // edx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rdx
  int v66; // eax
  __int64 v67; // rcx
  PVOID v68; // rcx
  __int64 v69; // [rsp+20h] [rbp-118h]
  __int64 v70; // [rsp+20h] [rbp-118h]
  char v71; // [rsp+70h] [rbp-C8h]
  bool v72; // [rsp+71h] [rbp-C7h]
  int v73; // [rsp+74h] [rbp-C4h]
  char v74[4]; // [rsp+78h] [rbp-C0h] BYREF
  unsigned int v75; // [rsp+7Ch] [rbp-BCh]
  int v76; // [rsp+80h] [rbp-B8h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-B0h] BYREF
  int *v78; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v79; // [rsp+98h] [rbp-A0h]
  __int64 v80; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v81[12]; // [rsp+B0h] [rbp-88h] BYREF
  char v82; // [rsp+148h] [rbp+10h]

  v79 = *(_QWORD *)(a3 + 176);
  v12 = *(_QWORD *)(a3 + 168);
  v13 = *(_QWORD *)(a2 + 184);
  v14 = 0;
  Bcb = 0LL;
  memset(v81, 0, 0x58uLL);
  v75 = 0;
  v71 = 0;
  v72 = 0;
  v82 = 1;
  if ( *(_BYTE *)(v79 + 778) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4129551LL);
    return -1073741156;
  }
  result = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  if ( result < 0 )
    return result;
  v16 = ReparseBuffer;
  ReparseTag = ReparseBuffer->ReparseTag;
  v76 = ReparseTag;
  if ( ReparseTag == -1610612733 && *(_BYTE *)(a4 + 88) != 3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225731LL, 4129600LL);
    return -1073741565;
  }
  if ( a5 )
  {
    if ( *a5 > 0 )
    {
      if ( !a6 )
        goto LABEL_18;
      v18 = *a6 - *(_QWORD *)Source2;
      if ( *a6 == *(_QWORD *)Source2 )
        v18 = a6[1] - *((_QWORD *)Source2 + 1);
      if ( !v18 )
      {
LABEL_18:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4129620LL);
        return -1073741811;
      }
    }
    v16 = ReparseBuffer;
  }
  if ( ReparseTag == -1610612724 )
  {
    v16->SymbolicLinkReparseBuffer.Flags &= 0xFFFFFFFu;
    if ( *(_BYTE *)(a1 + 24) )
    {
      if ( (*(_WORD *)(a4 + 104) & 0x400) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v23 = 4129687LL;
          goto LABEL_40;
        }
        return -1073741727;
      }
    }
    else
    {
      v19 = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL);
      if ( (*(_DWORD *)(v19 + 20) & 0x10102) == 0 || (*(_DWORD *)(v19 + 12) & 4) == 0 )
      {
        v20 = (struct _SECURITY_SUBJECT_CONTEXT *)(v19 + 32);
        v21 = NtfsEffectiveMode(a2);
        if ( !NtfsPrivilegeCheck(35, v20, v21) )
        {
          if ( (dword_1C0096350 & 0x20000000) == 0
            || (LOBYTE(v22) = NtfsEffectiveMode(a2), (unsigned __int8)RtlIsSandboxedToken(v20, v22)) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v23 = 4129666LL;
LABEL_40:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225569LL, v23);
              return -1073741727;
            }
            return -1073741727;
          }
        }
      }
      *(_WORD *)(a4 + 104) |= 0x400u;
    }
  }
  if ( *(_QWORD *)(a4 + 80) && !*(_BYTE *)(a1 + 24) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 4129700LL);
    return -1072103334;
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(a4 + 100);
  v24 = *(_DWORD *)(a3 + 496);
  if ( (v24 & 0x10000) != 0 )
    v25 = -1073741202;
  else
    v25 = (v24 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v73 = v25;
  if ( v25 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v25 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v25, 4129728LL);
    goto LABEL_213;
  }
  if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 4129738LL);
    v73 = -1073741533;
    goto LABEL_213;
  }
  if ( !*(_QWORD *)(a4 + 80)
    || (v73 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(a4 + 112), 1, 0, v69), v73 >= 0) )
  {
    v26 = *(_BYTE *)(a4 + 88);
    if ( v26 == 3 )
    {
      v74[0] = 0;
      v27 = v76;
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed((unsigned int)v76)
        && !NtfsIsFileDeleteable(a1, v12, v74) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225729LL, 4129778LL);
        v73 = -1073741567;
        goto LABEL_213;
      }
    }
    else
    {
      v27 = v76;
      if ( v26 == 2 && v76 == -1610612724 )
      {
        if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, a3, 0LL);
        if ( *(_QWORD *)(a3 + 32) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4129806LL);
          v73 = -1073741192;
          goto LABEL_213;
        }
      }
    }
    if ( (*(_DWORD *)(v12 + 176) & 0x40400) == 0 )
      v72 = *(_WORD *)(v12 + 180) != 0;
    v71 = 1;
    v28 = (__int64 *)(v12 + 8);
    v29 = NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v81);
    v31 = *(_DWORD *)(v12 + 176) & 0x400;
    if ( !v29 )
    {
      if ( (_DWORD)v31 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4130187, v30, (int *)(v12 + 8), v12, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x108003F058BLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4130187LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 4130187LL);
      }
      if ( a5 && *a5 && (a7 & 1) == 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_81;
        v32 = 4130200LL;
        goto LABEL_80;
      }
LABEL_174:
      if ( v82 )
      {
        if ( !v14 )
        {
          v57 = v79;
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v79 + 152), 0);
          if ( (*(_DWORD *)(*(_QWORD *)(v57 + 152) + 496LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_123;
            v41 = 4130222LL;
            goto LABEL_122;
          }
        }
        NtfsCleanupAttributeContext(v31, v81);
        memset(v81, 0, 0x58uLL);
        v58 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v12, 1);
        v59 = ~(unsigned __int16)*((_DWORD *)&v58[2].Next + 3) & 0x400;
        *((_DWORD *)&v58[2].Next + 3) |= v59;
        *((_DWORD *)&v58[2].Next + 2) |= v59 & *(_DWORD *)(v12 + 176);
        HIDWORD(v58->Next) |= 0x10u;
        v60 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v12, 1);
        Next_high = HIDWORD(v60->Next);
        if ( (Next_high & 0x40) == 0 )
        {
          *((_DWORD *)&v60[5].Next + 2) = *(_DWORD *)(v12 + 180);
          HIDWORD(v60->Next) = Next_high | 0x40;
        }
        NtfsCreateReparsePointInternal((_DWORD *)a1, v12, ReparseBuffer, BufferLength, v27, 0, (PVOID *)v81);
        NtfsCleanupAttributeContext(v62, v81);
        v71 = 0;
        if ( *(_QWORD *)(a4 + 80) )
        {
          v80 = 0LL;
          v80 = TxfWriteAttributeLogRecord(
                  a1,
                  v12,
                  192,
                  (unsigned int)&NtfsEmptyString,
                  (__int64)ReparseBuffer,
                  BufferLength,
                  1,
                  1,
                  17);
          TxfInsertReparseIsoEntry(a1, *(_QWORD *)(v12 + 96), 1, *(_QWORD *)(a1 + 392), *(_DWORD *)(v12 + 180), *v28, 0);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v12,
            v63,
            v64,
            v70,
            0,
            ((*(_DWORD *)(v12 + 4) >> 20) & 1) == 0,
            &v80,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        NtfsUpdateStandardInformation(a1, v12, 0LL);
        if ( *(_BYTE *)(a1 + 24) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000u, 0, 0LL, 0LL, 0LL);
          v65 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 16LL);
          if ( (int)v65 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v65 < 0xFFFFFFED
              && (_DWORD)v65 != -1073741802
              && (unsigned int)(v65 + 2147483643) > 1
              && (_DWORD)v65 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v65, 4130318LL);
            }
            NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL), 0, 0, 4130318LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_DWORD *)(v12 + 184) |= 4u;
      }
      v66 = *(_DWORD *)(v12 + 176);
      if ( (v66 & 0x40000) != 0 )
      {
        if ( v71 )
          NtfsCleanupAttributeContext(0x40000LL, v81);
        memset(v81, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(a1, v12, v28, 0xD0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v81) )
        {
          *(_DWORD *)(v12 + 176) &= ~0x40000u;
          *(_DWORD *)(v12 + 184) |= 4u;
        }
        NtfsCleanupAttributeContext(v67, v81);
        v71 = 1;
      }
      else if ( v72 )
      {
        *(_DWORD *)(v12 + 176) = v66 | 0x40000;
      }
      if ( *(_BYTE *)(a1 + 24) )
        NtfsUpdateFileTimestampsForChange(v12, a4);
      goto LABEL_213;
    }
    v76 = 0;
    if ( !(_DWORD)v31 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4129856, v30, (int *)(v12 + 8), v12, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x107003F0440LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4129856LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 4129856LL);
    }
    v78 = 0LL;
    NtfsMapAttributeValue(a1, v12, &v78, &v76, &Bcb, v81);
    if ( a5 )
    {
      if ( *a5 != *v78 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_81:
          v73 = -1073741193;
          goto LABEL_213;
        }
        v32 = 4129903LL;
LABEL_80:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226103LL, v32);
        goto LABEL_81;
      }
      if ( *a5 >= 0 )
      {
        v33 = *a6 - *((_QWORD *)v78 + 1);
        if ( *a6 == *((_QWORD *)v78 + 1) )
          v33 = a6[1] - *((_QWORD *)v78 + 2);
        if ( v33 )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_89:
            v73 = -1073741134;
            goto LABEL_213;
          }
          v34 = 4129915LL;
LABEL_88:
          NtfsStatusTraceAndDebugInternal(0LL, 3221226162LL, v34);
          goto LABEL_89;
        }
      }
    }
    v35 = *v78;
    if ( *(_QWORD *)(a4 + 80) )
    {
      if ( v27 != v35 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_81;
        v32 = 4129928LL;
        goto LABEL_80;
      }
      v36 = (char *)ReparseBuffer;
      if ( v27 >= 0 )
      {
        v37 = *(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset - *((_QWORD *)v78 + 1);
        if ( !v37 )
          v37 = *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) - *((_QWORD *)v78 + 2);
        if ( v37 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_89;
          v34 = 4129939LL;
          goto LABEL_88;
        }
      }
    }
    else
    {
      if ( v27 != v35 )
      {
        if ( !a5 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_81;
          v32 = 4129977LL;
          goto LABEL_80;
        }
        v38 = *v78;
        v36 = (char *)ReparseBuffer;
LABEL_113:
        if ( v81[2] )
        {
          if ( !Bcb )
            goto LABEL_118;
          CcUnpinData(Bcb);
        }
        else
        {
          v81[2] = (__int64)Bcb;
        }
        Bcb = 0LL;
LABEL_118:
        if ( !v38 )
        {
          if ( *(_QWORD *)(a4 + 80) )
          {
            TxfChangeReparsePoint(a1, v27, v81);
          }
          else
          {
            NtfsChangeAttributeValue(a1, v12, 0, v36, BufferLength, 1, 1u, 0, 0, v81);
            NtfsCleanupAttributeContext(v55, v81);
            v71 = 0;
            if ( *(_BYTE *)(a1 + 24) )
            {
              NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000u, 0, 0LL, 0LL, 0LL);
              v56 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 16LL);
              if ( (int)v56 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v56 < 0xFFFFFFED
                  && (_DWORD)v56 != -1073741802
                  && (unsigned int)(v56 + 2147483643) > 1
                  && (_DWORD)v56 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v56, 4130161LL);
                }
                NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL), 0, 0, 4130161LL);
              }
              NtfsCheckpointCurrentTransaction(a1);
            }
          }
          v82 = 0;
          goto LABEL_173;
        }
        v40 = v79;
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v79 + 152), 0);
        if ( (*(_DWORD *)(*(_QWORD *)(v40 + 152) + 496LL) & 0x10000) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_123:
            v73 = -1073741202;
            goto LABEL_213;
          }
          v41 = 4130036LL;
LABEL_122:
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v41);
          goto LABEL_123;
        }
        v42 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v12, 1);
        v43 = ~(unsigned __int16)*((_DWORD *)&v42[2].Next + 3) & 0x400;
        *((_DWORD *)&v42[2].Next + 3) |= v43;
        *((_DWORD *)&v42[2].Next + 2) |= v43 & *(_DWORD *)(v12 + 176);
        HIDWORD(v42->Next) |= 0x10u;
        v44 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v12, 1);
        v45 = HIDWORD(v44->Next);
        if ( (v45 & 0x40) == 0 )
        {
          *((_DWORD *)&v44[5].Next + 2) = *(_DWORD *)(v12 + 180);
          HIDWORD(v44->Next) = v45 | 0x40;
        }
        NtfsDeleteReparsePointInternal(a1, v12, v38, 0, (__int64)v81);
        Scb = NtfsCreateScb(a1, v12, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
        v47 = (__int64)Scb;
        if ( !Scb )
          goto LABEL_173;
        if ( *((_BYTE *)&Scb[27].Next + 12) != 0 || ((__int64)Scb[31].Next & 1) != 0 )
          Scb[28].Next = 0LL;
        v48 = *((_DWORD *)&Scb[11].Next + 2);
        v49 = v48;
        if ( (v48 & 0x20000) != 0 && *(__int64 *)(v47 + 24) > 0 && *(__int64 *)(v47 + 448) > 0 )
        {
          if ( (v48 & 0x200) != 0 )
            v49 = *(_DWORD *)(v47 + 184);
          *(_QWORD *)(v47 + 448) = 0LL;
        }
        *(_QWORD *)(v47 + 24) = 0LL;
        if ( (v49 & 0x20000) == 0 || *(__int64 *)(v47 + 32) >= 0 )
          goto LABEL_151;
        v50 = 0LL;
        if ( *(__int64 *)(v47 + 448) <= 0 )
          v50 = *(_QWORD *)(v47 + 448);
        if ( v50 <= *(_QWORD *)(v47 + 40) )
        {
LABEL_151:
          *(_QWORD *)(v47 + 32) = 0LL;
          v53 = *(_DWORD *)(v47 + 184);
          if ( (v53 & 0x200) != 0 )
            v53 = *(_DWORD *)(v47 + 184);
          if ( (v53 & 0x20000) != 0 )
          {
            v54 = *(_QWORD *)(v47 + 448);
            if ( v54 < 0 || *(__int64 *)(v47 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v47 + 272) + 16LL) || v54 > 0) )
              *(_QWORD *)(v47 + 448) = 0LL;
          }
          *(_QWORD *)(v47 + 40) = 0LL;
          *(_DWORD *)(v47 + 240) = 0;
          *(_DWORD *)(v47 + 496) |= 0x40u;
          NtfsDeleteInternalAttributeStream(a1, v47, 0, 0);
LABEL_173:
          v14 = v82;
          v28 = (__int64 *)(v12 + 8);
          goto LABEL_174;
        }
        if ( (v49 & 0x200) != 0 )
          v49 = *(_DWORD *)(v47 + 184);
        if ( (v49 & 0x20000) != 0 )
        {
          v51 = *(_QWORD *)(v47 + 448);
          if ( v51 < v50 )
          {
LABEL_149:
            *(_QWORD *)(v47 + 448) = v50;
            goto LABEL_150;
          }
          if ( *(_QWORD *)(v47 + 40) > v50 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v47 + 272) + 16LL) && v50 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v52 = (v50 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v52 < v51 )
                *(_QWORD *)(v47 + 448) = v52;
              goto LABEL_150;
            }
            goto LABEL_149;
          }
        }
LABEL_150:
        *(_QWORD *)(v47 + 40) = v50;
        goto LABEL_151;
      }
      v36 = (char *)ReparseBuffer;
      if ( v27 >= 0 )
      {
        v39 = *(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset - *((_QWORD *)v78 + 1);
        if ( !v39 )
          v39 = *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) - *((_QWORD *)v78 + 2);
        if ( v39 && !a5 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_89;
          v34 = 4130007LL;
          goto LABEL_88;
        }
      }
    }
    v38 = v75;
    goto LABEL_113;
  }
LABEL_213:
  v68 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v71 )
    NtfsCleanupAttributeContext((__int64)v68, v81);
  return v73;
}
