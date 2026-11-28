/*
 * XREFs of NtfsSetReparsePointInternal @ 0x1C0155D38
 * Callers:
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsSetReparsePoint @ 0x1C0155B70 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C021542C (NtfsSetReparsePointEx.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C002A308 (NtfsPrivilegeCheck.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CD13C (NtfsUpdateFileTimestampsForChange.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsIsFileDeleteable @ 0x1C00E21B8 (NtfsIsFileDeleteable.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsEffectiveMode @ 0x1C00F8EA0 (NtfsEffectiveMode.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FF4C0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsMapAttributeValue @ 0x1C012F5F0 (NtfsMapAttributeValue.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0143204 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCreateReparsePointInternal @ 0x1C0156C8C (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01C9940 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfChangeReparsePoint @ 0x1C022D3FC (TxfChangeReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C023385C (TxfWriteAttributeLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0238FB0 (TxfInsertReparseIsoEntry.c)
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
  int v15; // r13d
  NTSTATUS result; // eax
  PREPARSE_DATA_BUFFER v17; // rax
  __int64 v18; // r14
  __int64 v19; // rcx
  int v20; // eax
  signed int v21; // eax
  char v22; // al
  char v23; // al
  int v24; // r9d
  __int64 v25; // rcx
  signed int v26; // esi
  __int64 v27; // r15
  __int64 v28; // r13
  PSLIST_ENTRY v29; // rax
  int v30; // r8d
  PSLIST_ENTRY v31; // rax
  int Next_high; // edx
  __int64 v33; // rcx
  _DWORD *v34; // rsi
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // r8
  char *v40; // r15
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rsi
  __int64 v44; // r8
  PSLIST_ENTRY v45; // rax
  int v46; // edx
  PSLIST_ENTRY v47; // rax
  int v48; // edx
  __int16 *Scb; // rax
  __int64 v50; // rsi
  int v51; // eax
  int v52; // ecx
  signed __int64 v53; // r14
  int v54; // ecx
  signed __int64 v55; // rdx
  bool v56; // zf
  signed __int64 v57; // r15
  int v58; // ecx
  __int64 v59; // r8
  bool v60; // zf
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rcx
  PVOID v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v69; // r15
  KPROCESSOR_MODE v70; // al
  __int64 v71; // rdx
  __int64 v72; // r8
  GUID *v73; // [rsp+20h] [rbp-128h]
  int v74; // [rsp+20h] [rbp-128h]
  char v75; // [rsp+70h] [rbp-D8h]
  bool v76; // [rsp+71h] [rbp-D7h]
  int v77; // [rsp+74h] [rbp-D4h]
  signed int ReparseTag; // [rsp+78h] [rbp-D0h]
  PVOID Bcb; // [rsp+80h] [rbp-C8h] BYREF
  char v80[4]; // [rsp+88h] [rbp-C0h] BYREF
  int v81; // [rsp+8Ch] [rbp-BCh] BYREF
  __int64 v82; // [rsp+90h] [rbp-B8h]
  _QWORD *v83; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v84; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v85[19]; // [rsp+B0h] [rbp-98h] BYREF
  char v86; // [rsp+158h] [rbp+10h]

  v82 = *(_QWORD *)(a3 + 176);
  v12 = *(_QWORD *)(a3 + 168);
  v13 = *(_QWORD *)(a2 + 184);
  v14 = 0;
  Bcb = 0LL;
  memset(v85, 0, 0x58uLL);
  v15 = 0;
  v75 = 0;
  v76 = 0;
  v86 = 1;
  if ( *(_BYTE *)(v82 + 770) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4129551LL);
    return -1073741156;
  }
  else
  {
    result = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
    if ( result < 0 )
      return result;
    v17 = ReparseBuffer;
    ReparseTag = ReparseBuffer->ReparseTag;
    if ( ReparseBuffer->ReparseTag == -1610612733 && *(_BYTE *)(a4 + 88) != 3 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225731LL, 4129600LL);
      return -1073741565;
    }
    else
    {
      if ( !a5 )
        goto LABEL_6;
      if ( *a5 <= 0 )
        goto LABEL_220;
      if ( a6 )
      {
        v67 = *a6 - *(_QWORD *)P;
        if ( *a6 == *(_QWORD *)P )
          v67 = a6[1] - *((_QWORD *)P + 1);
        if ( v67 )
        {
LABEL_220:
          v17 = ReparseBuffer;
LABEL_6:
          if ( ReparseBuffer->ReparseTag != -1610612724 )
          {
            v18 = a4;
LABEL_8:
            if ( *(_QWORD *)(v18 + 80) && !*(_BYTE *)(a1 + 24) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 4129700LL);
              return -1072103334;
            }
            *(_DWORD *)(a1 + 8) |= 1u;
            *(_DWORD *)(a1 + 264) = *(_DWORD *)(v18 + 100);
            v19 = a3;
            v20 = *(_DWORD *)(a3 + 496);
            if ( (v20 & 0x10000) != 0 )
              v21 = -1073741202;
            else
              v21 = (v20 & 0x1000000) != 0 ? 0xC0000008 : 0;
            v77 = v21;
            if ( v21 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v21, 4129728LL);
              goto LABEL_200;
            }
            if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 4129738LL);
              v77 = -1073741533;
              goto LABEL_200;
            }
            if ( *(_QWORD *)(v18 + 80) )
            {
              v77 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v18 + 112), 1, 0, v73);
              if ( v77 < 0 )
              {
LABEL_200:
                v66 = Bcb;
                if ( Bcb )
                {
                  CcUnpinData(Bcb);
                  Bcb = 0LL;
                }
                if ( v75 )
                  NtfsCleanupAttributeContext((__int64)v66, v85);
                return v77;
              }
              v19 = a3;
            }
            v22 = *(_BYTE *)(v18 + 88);
            if ( v22 == 3 )
            {
              if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed((unsigned int)ReparseTag)
                && !NtfsIsFileDeleteable(a1, v12, v80) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225729LL, 4129778LL);
                v77 = -1073741567;
                goto LABEL_200;
              }
            }
            else if ( v22 == 2 && ReparseTag == -1610612724 )
            {
              if ( (*(_DWORD *)(v19 + 184) & 0x20) == 0 )
              {
                NtfsUpdateScbFromAttribute(a1, v19, 0LL);
                v19 = a3;
              }
              if ( *(_QWORD *)(v19 + 32) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4129806LL);
                v77 = -1073741192;
                goto LABEL_200;
              }
            }
            if ( (*(_DWORD *)(v12 + 176) & 0x40400) == 0 )
              v76 = *(_WORD *)(v12 + 180) != 0;
            memset(v85, 0, 0x58uLL);
            v75 = 1;
            v23 = NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v85);
            v25 = 0LL;
            if ( !v23 )
            {
              if ( (*(_DWORD *)(v12 + 176) & 0x400) != 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4130187, v24, v12 + 8, v12, 0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x108003F058BLL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4130187LL);
                NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 4130187LL);
              }
              if ( a5 && *a5 && (a7 & 1) == 0 )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_69;
                v37 = 4130200LL;
                goto LABEL_68;
              }
              v26 = ReparseTag;
              v27 = a3;
LABEL_23:
              if ( !v86 )
              {
                v34 = (_DWORD *)(v12 + 8);
LABEL_35:
                v36 = *(_DWORD *)(v12 + 176);
                if ( (v36 & 0x40000) != 0 )
                {
                  if ( v75 )
                    NtfsCleanupAttributeContext(0x40000LL, v85);
                  memset(v85, 0, 0x58uLL);
                  if ( !NtfsLookupInFileRecord(a1, v12, v34, 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v85) )
                  {
                    *(_DWORD *)(v12 + 176) &= ~0x40000u;
                    *(_DWORD *)(v12 + 184) |= 4u;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 4130362LL);
                  }
                  NtfsCleanupAttributeContext(v65, v85);
                  v75 = 1;
                }
                else if ( v76 )
                {
                  *(_DWORD *)(v12 + 176) = v36 | 0x40000;
                }
                if ( *(_BYTE *)(a1 + 24) )
                  NtfsUpdateFileTimestampsForChange(v12, v18);
                goto LABEL_200;
              }
              if ( v14
                || (v28 = v82,
                    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v82 + 152), 0),
                    (*(_DWORD *)(*(_QWORD *)(v28 + 152) + 496LL) & 0x10000) == 0) )
              {
                NtfsCleanupAttributeContext(v25, v85);
                memset(v85, 0, 0x58uLL);
                v29 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v12, 1);
                v30 = ~(unsigned __int16)*((_DWORD *)&v29[2].Next + 3) & 0x400;
                *((_DWORD *)&v29[2].Next + 3) |= v30;
                *((_DWORD *)&v29[2].Next + 2) |= v30 & *(_DWORD *)(v12 + 176);
                HIDWORD(v29->Next) |= 0x10u;
                v31 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v12, 1);
                Next_high = HIDWORD(v31->Next);
                if ( (Next_high & 0x40) == 0 )
                {
                  *((_DWORD *)&v31[5].Next + 2) = *(_DWORD *)(v12 + 180);
                  HIDWORD(v31->Next) = Next_high | 0x40;
                }
                NtfsCreateReparsePointInternal(a1, v12, (_DWORD)ReparseBuffer, BufferLength, v26, 0, (__int64)v85);
                NtfsCleanupAttributeContext(v33, v85);
                v75 = 0;
                if ( *(_QWORD *)(v18 + 80) )
                {
                  v84 = TxfWriteAttributeLogRecord(
                          a1,
                          v12,
                          192,
                          (unsigned int)&NtfsEmptyString,
                          (__int64)ReparseBuffer,
                          BufferLength,
                          1,
                          1,
                          17);
                  v34 = (_DWORD *)(v12 + 8);
                  TxfInsertReparseIsoEntry(
                    a1,
                    *(_QWORD *)(v12 + 96),
                    1,
                    *(_QWORD *)(a1 + 392),
                    *(_DWORD *)(v12 + 180),
                    *(_QWORD *)(v12 + 8),
                    0);
                  TxfUpdateTxfDataAttributeMembers(
                    a1,
                    v12,
                    v63,
                    v64,
                    v74,
                    0,
                    ((*(_DWORD *)(v12 + 4) >> 20) & 1) == 0,
                    &v84,
                    0LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                else
                {
                  v34 = (_DWORD *)(v12 + 8);
                }
                NtfsUpdateStandardInformation(a1, v12, 0LL);
                if ( *(_BYTE *)(a1 + 24) )
                {
                  NtfsPostUsnChangeWithOverrideOption(a1, v27, 0x100000u, 0, 0LL, 0LL, 0LL);
                  v35 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 16LL);
                  if ( (int)v35 < 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, v35, 4130318LL);
                    NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL), 0, 0, 4130318LL);
                  }
                  NtfsCheckpointCurrentTransaction(a1);
                }
                *(_DWORD *)(v12 + 184) |= 4u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 4130326LL);
                goto LABEL_35;
              }
              if ( NtfsStatusDebugFlags )
              {
                v44 = 4130222LL;
                goto LABEL_110;
              }
              goto LABEL_111;
            }
            v81 = 0;
            if ( (*(_DWORD *)(v12 + 176) & 0x400) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4129856, v24, v12 + 8, v12, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x107003F0440LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4129856LL);
              NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 4129856LL);
            }
            NtfsMapAttributeValue(a1, v12, (PVOID *)&v83, &v81, &Bcb, v85);
            if ( a5 )
            {
              if ( *a5 != *(_DWORD *)v83 )
              {
                if ( !NtfsStatusDebugFlags )
                {
LABEL_69:
                  v77 = -1073741193;
                  goto LABEL_200;
                }
                v37 = 4129903LL;
LABEL_68:
                NtfsStatusTraceAndDebugInternal(0LL, 3221226103LL, v37);
                goto LABEL_69;
              }
              if ( *a5 >= 0 )
              {
                v38 = *a6 - v83[1];
                if ( *a6 == v83[1] )
                  v38 = a6[1] - v83[2];
                if ( v38 )
                {
                  if ( !NtfsStatusDebugFlags )
                  {
LABEL_77:
                    v77 = -1073741134;
                    goto LABEL_200;
                  }
                  v39 = 4129915LL;
LABEL_76:
                  NtfsStatusTraceAndDebugInternal(0LL, 3221226162LL, v39);
                  goto LABEL_77;
                }
              }
            }
            if ( *(_QWORD *)(v18 + 80) )
            {
              if ( ReparseTag != *(_DWORD *)v83 )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_69;
                v37 = 4129928LL;
                goto LABEL_68;
              }
              v40 = (char *)ReparseBuffer;
              if ( ReparseTag >= 0 )
              {
                v41 = *(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset - v83[1];
                if ( !v41 )
                  v41 = *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) - v83[2];
                if ( v41 )
                {
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_77;
                  v39 = 4129939LL;
                  goto LABEL_76;
                }
              }
              goto LABEL_92;
            }
            if ( ReparseTag == *(_DWORD *)v83 )
            {
              if ( ReparseTag >= 0 )
              {
                v40 = (char *)ReparseBuffer;
                v42 = *(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset - v83[1];
                if ( !v42 )
                  v42 = *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) - v83[2];
                if ( v42 && !a5 )
                {
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_77;
                  v39 = 4130007LL;
                  goto LABEL_76;
                }
LABEL_92:
                if ( v85[2] )
                {
                  if ( !Bcb )
                    goto LABEL_106;
                  CcUnpinData(Bcb);
                }
                else
                {
                  v85[2] = (__int64)Bcb;
                }
                Bcb = 0LL;
LABEL_106:
                if ( v15 )
                {
                  v43 = v82;
                  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v82 + 152), 0);
                  if ( (*(_DWORD *)(*(_QWORD *)(v43 + 152) + 496LL) & 0x10000) != 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                    {
                      v44 = 4130036LL;
LABEL_110:
                      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v44);
                    }
LABEL_111:
                    v77 = -1073741202;
                    goto LABEL_200;
                  }
                  v45 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v12, 1);
                  v46 = ~*((_DWORD *)&v45[2].Next + 3) & 0x400;
                  *((_DWORD *)&v45[2].Next + 3) |= v46;
                  *((_DWORD *)&v45[2].Next + 2) |= v46 & *(_DWORD *)(v12 + 176);
                  HIDWORD(v45->Next) |= 0x10u;
                  v47 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v12, 1);
                  v48 = HIDWORD(v47->Next);
                  if ( (v48 & 0x40) == 0 )
                  {
                    *((_DWORD *)&v47[5].Next + 2) = *(_DWORD *)(v12 + 180);
                    HIDWORD(v47->Next) = v48 | 0x40;
                  }
                  NtfsDeleteReparsePointInternal(a1, v12, v15, 0, (__int64)v85);
                  Scb = NtfsCreateScb(a1, v12, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
                  v50 = (__int64)Scb;
                  if ( !Scb )
                    goto LABEL_167;
                  if ( *((_BYTE *)Scb + 444) != 0 || (Scb[248] & 1) != 0 )
                    *((_QWORD *)Scb + 56) = 0LL;
                  v51 = *((_DWORD *)Scb + 46);
                  v52 = v51;
                  if ( (v51 & 0x20000) != 0 && *(__int64 *)(v50 + 24) > 0 && *(__int64 *)(v50 + 448) > 0 )
                  {
                    if ( (v51 & 0x200) != 0 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4130072LL);
                    *(_QWORD *)(v50 + 448) = 0LL;
                    v52 = *(_DWORD *)(v50 + 184);
                  }
                  *(_QWORD *)(v50 + 24) = 0LL;
                  if ( (v52 & 0x20000) == 0 || *(__int64 *)(v50 + 32) >= 0 )
                    goto LABEL_145;
                  v53 = 0LL;
                  if ( *(__int64 *)(v50 + 448) <= 0 )
                    v53 = *(_QWORD *)(v50 + 448);
                  if ( v53 <= *(_QWORD *)(v50 + 40) )
                    goto LABEL_145;
                  if ( (v52 & 0x200) != 0 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4130073LL);
                  v54 = *(_DWORD *)(v50 + 184);
                  if ( (v54 & 0x20000) != 0 )
                  {
                    v55 = *(_QWORD *)(v50 + 448);
                    if ( v55 < v53 )
                    {
                      v56 = (*(_DWORD *)(v50 + 184) & 0x200) == 0;
                      goto LABEL_156;
                    }
                    if ( *(_QWORD *)(v50 + 40) > v53 )
                    {
                      if ( *(_QWORD *)(*(_QWORD *)(v50 + 272) + 16LL) && v53 != 0x7FFFFFFFFFFFFFFFLL )
                      {
                        v57 = (v53 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                        if ( v57 < v55 )
                        {
                          if ( (v54 & 0x200) != 0 && v55 != v57 && NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4130073LL);
                          *(_QWORD *)(v50 + 448) = v57;
                        }
                        goto LABEL_144;
                      }
                      if ( (v54 & 0x200) == 0 )
                        goto LABEL_159;
                      v56 = v55 == v53;
LABEL_156:
                      if ( !v56 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4130073LL);
LABEL_159:
                      *(_QWORD *)(v50 + 448) = v53;
                    }
                  }
LABEL_144:
                  *(_QWORD *)(v50 + 40) = v53;
LABEL_145:
                  *(_QWORD *)(v50 + 32) = 0LL;
                  if ( (*(_DWORD *)(v50 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4130074LL);
                  v58 = *(_DWORD *)(v50 + 184);
                  if ( (v58 & 0x20000) == 0 )
                    goto LABEL_166;
                  v59 = *(_QWORD *)(v50 + 448);
                  if ( v59 < 0 )
                    goto LABEL_153;
                  if ( *(__int64 *)(v50 + 40) > 0 )
                  {
                    if ( !*(_QWORD *)(*(_QWORD *)(v50 + 272) + 16LL) )
                    {
                      if ( (v58 & 0x200) == 0 )
                      {
LABEL_163:
                        *(_QWORD *)(v50 + 448) = 0LL;
                        goto LABEL_166;
                      }
                      v60 = v59 == 0;
LABEL_160:
                      if ( !v60 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4130074LL);
                      goto LABEL_163;
                    }
                    if ( v59 > 0 )
                    {
LABEL_153:
                      v60 = (*(_DWORD *)(v50 + 184) & 0x200) == 0;
                      goto LABEL_160;
                    }
                  }
LABEL_166:
                  *(_QWORD *)(v50 + 40) = 0LL;
                  *(_DWORD *)(v50 + 240) = 0;
                  *(_DWORD *)(v50 + 496) |= 0x40u;
                  NtfsDeleteInternalAttributeStream(a1, v50, 0, 0);
                  v18 = a4;
LABEL_167:
                  v26 = ReparseTag;
                  v27 = a3;
LABEL_179:
                  v14 = v86;
                  goto LABEL_23;
                }
                if ( *(_QWORD *)(v18 + 80) )
                {
                  v26 = ReparseTag;
                  TxfChangeReparsePoint(a1, v12, (int)v40, BufferLength, ReparseTag, v85);
                }
                else
                {
                  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
                    a1,
                    v12,
                    0,
                    v40,
                    BufferLength,
                    1,
                    1,
                    0,
                    0,
                    v85);
                  NtfsCleanupAttributeContext(v61, v85);
                  v75 = 0;
                  if ( *(_BYTE *)(a1 + 24) )
                  {
                    v27 = a3;
                    NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000u, 0, 0LL, 0LL, 0LL);
                    v62 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 16LL);
                    if ( (int)v62 < 0 )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, v62, 4130161LL);
                      NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL), 0, 0, 4130161LL);
                    }
                    NtfsCheckpointCurrentTransaction(a1);
                    v26 = ReparseTag;
                    goto LABEL_178;
                  }
                  v26 = ReparseTag;
                }
                v27 = a3;
LABEL_178:
                v86 = 0;
                goto LABEL_179;
              }
            }
            else
            {
              if ( !a5 )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_69;
                v37 = 4129977LL;
                goto LABEL_68;
              }
              v15 = *(_DWORD *)v83;
            }
            v40 = (char *)ReparseBuffer;
            goto LABEL_92;
          }
          v17->SymbolicLinkReparseBuffer.Flags &= 0xFFFFFFFu;
          if ( *(_BYTE *)(a1 + 24) )
          {
            v18 = a4;
            if ( (*(_WORD *)(a4 + 104) & 0x400) != 0 )
              goto LABEL_8;
            if ( NtfsStatusDebugFlags )
            {
              v72 = 4129687LL;
              goto LABEL_229;
            }
          }
          else
          {
            v68 = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL);
            if ( (*(_DWORD *)(v68 + 20) & 0x10102) != 0 && (*(_DWORD *)(v68 + 12) & 4) != 0
              || (v69 = (struct _SECURITY_SUBJECT_CONTEXT *)(v68 + 32),
                  v70 = NtfsEffectiveMode(a2),
                  NtfsPrivilegeCheck(35, v69, v70))
              || (dword_1C008F250 & 0x20000000) != 0
              && (LOBYTE(v71) = NtfsEffectiveMode(a2), !(unsigned __int8)RtlIsSandboxedToken(v69, v71)) )
            {
              v18 = a4;
              *(_WORD *)(a4 + 104) |= 0x400u;
              goto LABEL_8;
            }
            if ( NtfsStatusDebugFlags )
            {
              v72 = 4129666LL;
LABEL_229:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225569LL, v72);
            }
          }
          return -1073741727;
        }
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4129620LL);
      return -1073741811;
    }
  }
}
