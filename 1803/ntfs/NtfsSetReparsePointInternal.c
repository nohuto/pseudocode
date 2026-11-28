/*
 * XREFs of NtfsSetReparsePointInternal @ 0x1C0046F1C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsSetReparsePoint @ 0x1C01E09F0 (NtfsSetReparsePoint.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPrivilegeCheck @ 0x1C0026B94 (NtfsPrivilegeCheck.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsIsFileDeleteable @ 0x1C00BAB20 (NtfsIsFileDeleteable.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsEffectiveMode @ 0x1C00DFD00 (NtfsEffectiveMode.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FE380 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C019A874 (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C019A9E4 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfChangeReparsePoint @ 0x1C01FA028 (TxfChangeReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FF86C (TxfWriteAttributeLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0204CC8 (TxfInsertReparseIsoEntry.c)
 */

NTSTATUS __fastcall NtfsSetReparsePointInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        ULONG BufferLength,
        PREPARSE_DATA_BUFFER ReparseBuffer)
{
  __int64 v9; // rdi
  __int64 v10; // r13
  int v11; // r12d
  NTSTATUS result; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v15; // r13
  KPROCESSOR_MODE v16; // al
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // eax
  signed int v20; // eax
  char v21; // al
  signed int v22; // esi
  _QWORD *v23; // r13
  char v24; // al
  int v25; // r9d
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rsi
  __int64 v29; // r8
  _DWORD *v30; // rax
  int v31; // edx
  __int64 v32; // rax
  int v33; // edx
  __int64 Scb; // rax
  __int64 v35; // rsi
  int v36; // ecx
  __int64 v37; // rax
  __int64 v38; // r13
  int v39; // ecx
  signed __int64 v40; // rdx
  bool v41; // zf
  signed __int64 v42; // r12
  int v43; // ecx
  __int64 v44; // rdx
  bool v45; // zf
  int v46; // r12d
  char v47; // al
  __int64 v48; // rcx
  __int64 v49; // rdx
  _DWORD *v50; // rax
  int v51; // r8d
  __int64 v52; // rax
  int v53; // edx
  __int64 v54; // rcx
  int v55; // r8d
  int v56; // r9d
  __int64 v57; // rdx
  int v58; // eax
  __int64 v59; // rcx
  PVOID v60; // rcx
  int v61; // [rsp+20h] [rbp-118h]
  int v62; // [rsp+28h] [rbp-110h]
  int v63; // [rsp+30h] [rbp-108h]
  int v64; // [rsp+38h] [rbp-100h]
  int v65; // [rsp+40h] [rbp-F8h]
  char v66; // [rsp+70h] [rbp-C8h]
  bool v67; // [rsp+71h] [rbp-C7h]
  int v68; // [rsp+74h] [rbp-C4h]
  signed int ReparseTag; // [rsp+78h] [rbp-C0h]
  PVOID Bcb; // [rsp+80h] [rbp-B8h] BYREF
  _BYTE v71[4]; // [rsp+88h] [rbp-B0h] BYREF
  int v72; // [rsp+8Ch] [rbp-ACh] BYREF
  int v73; // [rsp+90h] [rbp-A8h]
  __int64 v74; // [rsp+98h] [rbp-A0h]
  int *v75; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v76; // [rsp+A8h] [rbp-90h] BYREF
  _QWORD v77[12]; // [rsp+B0h] [rbp-88h] BYREF
  char v78; // [rsp+148h] [rbp+10h]

  v74 = *(_QWORD *)(a3 + 176);
  v9 = *(_QWORD *)(a3 + 168);
  v10 = *(_QWORD *)(a2 + 184);
  Bcb = 0LL;
  v11 = 0;
  v73 = 0;
  v66 = 0;
  v67 = 0;
  v78 = 1;
  if ( *(_BYTE *)(v74 + 762) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4129225LL);
    return -1073741156;
  }
  result = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  v13 = 0LL;
  if ( result < 0 )
    return result;
  ReparseTag = ReparseBuffer->ReparseTag;
  if ( ReparseBuffer->ReparseTag == -1610612733 && *(_BYTE *)(a4 + 88) != 3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225731LL, 4129271LL);
    return -1073741565;
  }
  if ( ReparseBuffer->ReparseTag == -1610612724 )
  {
    ReparseBuffer->SymbolicLinkReparseBuffer.Flags &= 0xFFFFFFFu;
    if ( *(_BYTE *)(a1 + 28) )
    {
      if ( (*(_WORD *)(a4 + 104) & 0x400) == 0 )
      {
        if ( !NtfsStatusDebugFlags )
          return -1073741727;
        v18 = 4129342LL;
        goto LABEL_20;
      }
    }
    else
    {
      v14 = *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL);
      if ( (*(_DWORD *)(v14 + 20) & 0x10102) == 0 || (*(_DWORD *)(v14 + 12) & 4) == 0 )
      {
        v15 = (struct _SECURITY_SUBJECT_CONTEXT *)(v14 + 32);
        v16 = NtfsEffectiveMode(a2);
        if ( !NtfsPrivilegeCheck(35, v15, v16) )
        {
          if ( (dword_1C0087210 & 0x20000000) == 0
            || (LOBYTE(v17) = NtfsEffectiveMode(a2), (unsigned __int8)RtlIsSandboxedToken(v15, v17)) )
          {
            if ( !NtfsStatusDebugFlags )
              return -1073741727;
            v18 = 4129321LL;
LABEL_20:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225569LL, v18);
            return -1073741727;
          }
        }
      }
      *(_WORD *)(a4 + 104) |= 0x400u;
    }
  }
  if ( *(_QWORD *)(a4 + 80) && !*(_BYTE *)(a1 + 28) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 4129355LL);
    return -1072103334;
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(a4 + 100);
  v19 = *(_DWORD *)(a3 + 496);
  if ( (v19 & 0x10000) != 0 )
    v20 = -1073741202;
  else
    v20 = (v19 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v68 = v20;
  if ( v20 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v20, 4129383LL);
    goto LABEL_192;
  }
  if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 4129393LL);
    v68 = -1073741533;
    goto LABEL_192;
  }
  if ( !*(_QWORD *)(a4 + 80) || (v68 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(a4 + 112), 1, 0), v68 >= 0) )
  {
    v21 = *(_BYTE *)(a4 + 88);
    v22 = ReparseTag;
    if ( v21 == 3 )
    {
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed((unsigned int)ReparseTag, v13)
        && !(unsigned __int8)NtfsIsFileDeleteable(a1, v9, v71) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225729LL, 4129433LL);
        v68 = -1073741567;
        goto LABEL_192;
      }
    }
    else if ( v21 == 2 && ReparseTag == -1610612724 )
    {
      if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute(a1, a3, 0LL);
      if ( *(_QWORD *)(a3 + 32) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4129461LL);
        v68 = -1073741192;
        goto LABEL_192;
      }
    }
    if ( (*(_DWORD *)(v9 + 160) & 0x40400) == 0 )
      v67 = *(_WORD *)(v9 + 164) != 0;
    memset(v77, 0, 0x58uLL);
    v66 = 1;
    v23 = (_QWORD *)(v9 + 8);
    v24 = NtfsLookupInFileRecord(a1, v9, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v77);
    v26 = *(_DWORD *)(v9 + 160) & 0x400;
    if ( !v24 )
    {
      if ( (_DWORD)v26 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4129769, v25, v9 + 8, v9, 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x108003F03E9LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4129769LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v9, 4129769LL);
      }
      v47 = 0;
      v46 = a3;
LABEL_163:
      if ( v78 )
      {
        if ( !v47 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v74 + 152), 0);
          v26 = v74;
          if ( (*(_DWORD *)(*(_QWORD *)(v74 + 152) + 496LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_97;
            v29 = 4129790LL;
            goto LABEL_96;
          }
        }
        NtfsCleanupAttributeContext(v26, v77);
        memset(v77, 0, 0x58uLL);
        v50 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v9, 1LL);
        v51 = ~(unsigned __int16)v50[11] & 0x400;
        v50[11] |= v51;
        v50[10] |= v51 & *(_DWORD *)(v9 + 160);
        v50[1] |= 0x10u;
        v52 = NtfsAddStructToRollbackList(a1, 1827LL, v9, 1LL);
        v53 = *(_DWORD *)(v52 + 4);
        if ( (v53 & 0x40) == 0 )
        {
          *(_DWORD *)(v52 + 88) = *(_DWORD *)(v9 + 164);
          *(_DWORD *)(v52 + 4) = v53 | 0x40;
        }
        NtfsCreateReparsePointInternal(a1, v9, (_DWORD)ReparseBuffer, BufferLength, v22, 0, (__int64)v77);
        NtfsCleanupAttributeContext(v54, v77);
        v66 = 0;
        if ( *(_QWORD *)(a4 + 80) )
        {
          v76 = TxfWriteAttributeLogRecord(
                  a1,
                  v9,
                  192,
                  (unsigned int)&NtfsEmptyString,
                  (__int64)ReparseBuffer,
                  BufferLength,
                  1,
                  1,
                  17);
          TxfInsertReparseIsoEntry(a1, *(_QWORD *)(v9 + 88), 1, *(_QWORD *)(a1 + 360), *(_DWORD *)(v9 + 164), *v23, 0);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v9,
            v55,
            v56,
            v61,
            0,
            ((*(_DWORD *)(v9 + 4) >> 20) & 1) == 0,
            (__int64)&v76,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        _InterlockedOr((volatile signed __int32 *)(a4 + 4), 0x200000u);
        NtfsUpdateStandardInformation(a1, v9, 0LL);
        if ( *(_BYTE *)(a1 + 28) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v46, 0x100000, 0, 0LL, 0LL, 0LL);
          v57 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 20LL);
          if ( (int)v57 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v57, 4129892LL);
            NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL), 0, 0, 4129892LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_DWORD *)(v9 + 168) |= 4u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 4129900LL);
      }
      v58 = *(_DWORD *)(v9 + 160);
      if ( (v58 & 0x40000) != 0 )
      {
        if ( v66 )
          NtfsCleanupAttributeContext(0x40000LL, v77);
        memset(v77, 0, 0x58uLL);
        if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v9, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v77) )
        {
          *(_DWORD *)(v9 + 160) &= ~0x40000u;
          *(_DWORD *)(v9 + 168) |= 4u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 4129936LL);
        }
        NtfsCleanupAttributeContext(v59, v77);
        v66 = 1;
      }
      else if ( v67 )
      {
        *(_DWORD *)(v9 + 160) = v58 | 0x40000;
      }
      if ( (*(_DWORD *)(v9 + 160) & 0x10000000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a4 + 4), 0x400000u);
      _InterlockedOr((volatile signed __int32 *)(a4 + 4), 0x200000u);
      goto LABEL_192;
    }
    v72 = 0;
    if ( !(_DWORD)v26 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4129511, v25, v9 + 8, v9, 0);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x107003F02E7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4129511LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v9, 4129511LL);
    }
    NtfsMapAttributeValue(a1, v9, (unsigned int)&v75, (unsigned int)&v72, (__int64)&Bcb, (__int64)v77);
    v27 = *v75;
    if ( *(_QWORD *)(a4 + 80) )
    {
      if ( ReparseTag != v27 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226103LL, 4129555LL);
        v68 = -1073741193;
        goto LABEL_192;
      }
      if ( ReparseTag >= 0
        && (ReparseBuffer->AppExecLinkReparseBuffer.StringCount != v75[2]
         || ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameOffset != *((_WORD *)v75 + 6)
         || ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameLength != *((_WORD *)v75 + 7)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 8) != *((_BYTE *)v75 + 16)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 9) != *((_BYTE *)v75 + 17)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 10) != *((_BYTE *)v75 + 18)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 11) != *((_BYTE *)v75 + 19)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 12) != *((_BYTE *)v75 + 20)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 13) != *((_BYTE *)v75 + 21)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 14) != *((_BYTE *)v75 + 22)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 15) != *((_BYTE *)v75 + 23)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226162LL, 4129581LL);
        v68 = -1073741134;
        goto LABEL_192;
      }
    }
    else
    {
      if ( ReparseTag != v27 )
        v11 = *v75;
      v73 = v11;
    }
    if ( v77[2] )
    {
      if ( !Bcb )
        goto LABEL_92;
      CcUnpinData(Bcb);
    }
    else
    {
      v77[2] = Bcb;
    }
    Bcb = 0LL;
LABEL_92:
    if ( v11 )
    {
      v28 = v74;
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v74 + 152), 0);
      if ( (*(_DWORD *)(*(_QWORD *)(v28 + 152) + 496LL) & 0x10000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_97:
          v68 = -1073741202;
          goto LABEL_192;
        }
        v29 = 4129618LL;
LABEL_96:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v29);
        goto LABEL_97;
      }
      v30 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v9, 1LL);
      v31 = ~(unsigned __int16)v30[11] & 0x400;
      v30[11] |= v31;
      v30[10] |= v31 & *(_DWORD *)(v9 + 160);
      v30[1] |= 0x10u;
      v32 = NtfsAddStructToRollbackList(a1, 1827LL, v9, 1LL);
      v33 = *(_DWORD *)(v32 + 4);
      if ( (v33 & 0x40) == 0 )
      {
        *(_DWORD *)(v32 + 88) = *(_DWORD *)(v9 + 164);
        *(_DWORD *)(v32 + 4) = v33 | 0x40;
      }
      NtfsDeleteReparsePointInternal(a1, (__int64)v77);
      Scb = NtfsCreateScb(a1, v9, 192, (unsigned int)&NtfsEmptyString, 1, 0LL, 0LL);
      v35 = Scb;
      if ( !Scb )
      {
        v22 = ReparseTag;
        v46 = a3;
        goto LABEL_151;
      }
      if ( *(_BYTE *)(Scb + 444) != 0 || (*(_BYTE *)(Scb + 496) & 1) != 0 )
        *(_QWORD *)(Scb + 448) = 0LL;
      *(_QWORD *)(Scb + 24) = 0LL;
      v36 = *(_DWORD *)(Scb + 184);
      if ( (v36 & 0x20000) == 0 || *(__int64 *)(Scb + 32) >= 0 )
        goto LABEL_129;
      v37 = *(_QWORD *)(Scb + 448);
      v38 = 0LL;
      if ( v37 <= 0 )
        v38 = v37;
      if ( v38 <= *(_QWORD *)(v35 + 40) )
        goto LABEL_129;
      if ( (v36 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4129655LL);
      v39 = *(_DWORD *)(v35 + 184);
      if ( (v39 & 0x20000) != 0 )
      {
        v40 = *(_QWORD *)(v35 + 448);
        if ( v40 < v38 )
        {
          v41 = (*(_DWORD *)(v35 + 184) & 0x200) == 0;
          goto LABEL_124;
        }
        if ( *(_QWORD *)(v35 + 40) > v38 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v35 + 272) + 16LL) )
          {
            v42 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v42 < v40 )
            {
              if ( (v39 & 0x200) != 0 && v40 != v42 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4129655LL);
              *(_QWORD *)(v35 + 448) = v42;
            }
            goto LABEL_128;
          }
          if ( (v39 & 0x200) == 0 )
            goto LABEL_127;
          v41 = v40 == v38;
LABEL_124:
          if ( !v41 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4129655LL);
LABEL_127:
          *(_QWORD *)(v35 + 448) = v38;
        }
      }
LABEL_128:
      *(_QWORD *)(v35 + 40) = v38;
LABEL_129:
      *(_QWORD *)(v35 + 32) = 0LL;
      if ( (*(_DWORD *)(v35 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4129656LL);
      v43 = *(_DWORD *)(v35 + 184);
      if ( (v43 & 0x20000) == 0 )
        goto LABEL_145;
      v44 = *(_QWORD *)(v35 + 448);
      if ( v44 < 0 )
        goto LABEL_134;
      if ( *(__int64 *)(v35 + 40) > 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v35 + 272) + 16LL) )
        {
          if ( (v43 & 0x200) == 0 )
          {
LABEL_144:
            *(_QWORD *)(v35 + 448) = 0LL;
            goto LABEL_145;
          }
          v45 = v44 == 0;
LABEL_141:
          if ( !v45 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4129656LL);
          goto LABEL_144;
        }
        if ( v44 > 0 )
        {
LABEL_134:
          v45 = (*(_DWORD *)(v35 + 184) & 0x200) == 0;
          goto LABEL_141;
        }
      }
LABEL_145:
      *(_QWORD *)(v35 + 40) = 0LL;
      *(_DWORD *)(v35 + 240) = 0;
      *(_DWORD *)(v35 + 496) |= 0x40u;
      NtfsDeleteInternalAttributeStream(a1, v35, 0LL, 0LL);
      v22 = ReparseTag;
      v23 = (_QWORD *)(v9 + 8);
      v46 = a3;
LABEL_151:
      v47 = v78;
      goto LABEL_163;
    }
    if ( *(_QWORD *)(a4 + 80) )
    {
      TxfChangeReparsePoint(a1, v9, (int)ReparseBuffer, BufferLength, ReparseTag, v77);
    }
    else
    {
      LOBYTE(v65) = 0;
      LOBYTE(v64) = 0;
      LOBYTE(v63) = 1;
      LOBYTE(v62) = 1;
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
        a1,
        v9,
        0LL,
        ReparseBuffer,
        BufferLength,
        v62,
        v63,
        v64,
        v65,
        v77);
      NtfsCleanupAttributeContext(v48, v77);
      v66 = 0;
      if ( *(_BYTE *)(a1 + 28) )
      {
        v46 = a3;
        NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000, 0, 0LL, 0LL, 0LL);
        v49 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 20LL);
        if ( (int)v49 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v49, 4129743LL);
          NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL), 0, 0, 4129743LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
        goto LABEL_150;
      }
    }
    v46 = a3;
LABEL_150:
    v78 = 0;
    goto LABEL_151;
  }
LABEL_192:
  v60 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v66 )
    NtfsCleanupAttributeContext(v60, v77);
  return v68;
}
