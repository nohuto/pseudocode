/*
 * XREFs of TxfRedoRemoveAttr @ 0x1C02128FC
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0217E54 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C019A9E4 (NtfsDeleteReparsePointInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01FE2AC (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C0202F40 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoRemoveAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  WCHAR *v7; // rax
  __int64 v8; // rcx
  const CLFS_LSN *v9; // rdi
  unsigned int i; // eax
  const CLFS_LSN *v11; // rdx
  int v12; // ecx
  char v13; // si
  unsigned int v14; // r12d
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int16 *v20; // rax
  __int16 *v21; // rbx
  signed __int64 *v22; // r14
  int v23; // ecx
  __int64 v24; // rsi
  int v25; // r8d
  signed __int64 v26; // rdx
  bool v27; // zf
  signed __int64 v28; // r15
  __int64 v29; // rdx
  bool v30; // zf
  __int64 v31; // r8
  __int64 v32; // r8
  __int64 v33; // r9
  char v34; // r15
  int v35; // eax
  __int16 *Scb; // rax
  __int16 *v37; // rbx
  int v38; // ecx
  __int64 v39; // rsi
  int v40; // r8d
  signed __int64 v41; // rdx
  bool v42; // zf
  signed __int64 v43; // r15
  __int64 v44; // rdx
  bool v45; // zf
  __int64 v46; // [rsp+20h] [rbp-148h]
  __int64 v47; // [rsp+20h] [rbp-148h]
  char v48; // [rsp+70h] [rbp-F8h]
  unsigned int v49; // [rsp+74h] [rbp-F4h]
  __int16 *v50; // [rsp+78h] [rbp-F0h]
  PVOID Bcb; // [rsp+80h] [rbp-E8h] BYREF
  const CLFS_LSN *v52; // [rsp+88h] [rbp-E0h] BYREF
  unsigned int v53; // [rsp+90h] [rbp-D8h]
  __int64 v54; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-C0h] BYREF
  UNICODE_STRING v57; // [rsp+B0h] [rbp-B8h] BYREF
  _DWORD v58[2]; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-A0h] BYREF
  unsigned int *v60; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v61; // [rsp+D8h] [rbp-90h] BYREF
  int *v62[12]; // [rsp+E0h] [rbp-88h] BYREF

  v55 = 0LL;
  v52 = 0LL;
  v54 = 0LL;
  v56 = 0LL;
  v48 = 0;
  Bcb = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  v57.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v57.Length = v57.MaximumLength;
  if ( v57.MaximumLength )
    v7 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v7 = 0LL;
  v57.Buffer = v7;
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, a3 + 80, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v61, &v59) < 0 )
    goto LABEL_134;
  NtfsDecodeFileObject(a1, v59, (__int64)&v55, &v52, (__int64)&v54, (__int64)&v56, 0);
  v9 = v52;
  if ( v52[13].ullOffset )
  {
    NtfsAcquirePagingResourceExclusive(a1, (__int64)v52, 1u);
    for ( i = 0; ; ++i )
    {
      v53 = i;
      if ( i >= 2 )
        break;
      v11 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
      if ( !v11 || v11 == v9 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v9;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
  v12 = *(_DWORD *)(v54 + 496);
  if ( (v12 & 0x10000) != 0 )
  {
    v49 = -1073741202;
    goto LABEL_18;
  }
  if ( (v12 & 0x1000000) != 0 )
  {
    v49 = -1073741816;
LABEL_18:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v49, 3232707LL);
    NtfsRaiseStatusInternal(a1, v49, 0, (int)v52, 3232707LL);
  }
  if ( ClfsLsnLess(a4, v9 + 28) )
    goto LABEL_134;
  v8 = (unsigned int)(*(_DWORD *)(a3 + 100) - 128);
  if ( *(_DWORD *)(a3 + 100) == 128 )
  {
    memset(v62, 0, 0x58uLL);
    v48 = 1;
    v34 = NtfsLookupInFileRecord(a1, (__int64)v9, &v9[1], 0x80u, &v57, 0LL, 1, 0LL, 0, (__int64)v62);
    if ( v34 )
      NtfsDeleteAttributeRecord(a1, (__int64)v9, 7, (__int64)v62);
    if ( !a4 || (v35 = 1, (v9->offset.cidContainer & 0x100000) != 0) )
      v35 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, (__int64)v9, v32, v33, v47, 0, v35, (__int64 *)a4, 0LL, 0LL, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    if ( !v34 )
      goto LABEL_134;
    Scb = NtfsCreateScb(a1, (__int64)v9, *(_DWORD *)(a3 + 100), (const void **)&v57, 1, 0LL, 0LL);
    v37 = Scb;
    v50 = Scb;
    if ( !Scb )
      goto LABEL_134;
    v22 = (signed __int64 *)(Scb + 224);
    *((_QWORD *)Scb + 56) = 0LL;
    *((_QWORD *)Scb + 3) = 0LL;
    v38 = *((_DWORD *)Scb + 46);
    if ( (v38 & 0x20000) == 0 || *((__int64 *)Scb + 4) >= 0 )
      goto LABEL_116;
    v39 = 0LL;
    if ( *v22 <= 0 )
      v39 = *v22;
    if ( v39 <= *((_QWORD *)Scb + 5) )
    {
LABEL_116:
      *((_QWORD *)v50 + 4) = 0LL;
      if ( (*((_DWORD *)v37 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232784LL);
      v8 = *((unsigned int *)v37 + 46);
      if ( (v8 & 0x20000) == 0 )
        goto LABEL_133;
      v44 = *v22;
      if ( *v22 >= 0 )
      {
        if ( *((__int64 *)v50 + 5) <= 0 )
          goto LABEL_133;
        if ( !*(_QWORD *)(*((_QWORD *)v50 + 34) + 16LL) )
        {
          if ( (v8 & 0x200) == 0 )
            goto LABEL_132;
          v45 = v44 == 0;
LABEL_128:
          if ( v45 || !NtfsStatusDebugFlags )
            goto LABEL_132;
          v31 = 3232784LL;
LABEL_131:
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, v31);
          goto LABEL_132;
        }
        if ( v44 <= 0 )
          goto LABEL_133;
      }
      v45 = (*((_DWORD *)v37 + 46) & 0x200) == 0;
      goto LABEL_128;
    }
    if ( (v38 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232783LL);
    v40 = *((_DWORD *)v37 + 46);
    if ( (v40 & 0x20000) != 0 )
    {
      v41 = *v22;
      if ( *v22 < v39 )
      {
        v42 = (*((_DWORD *)v37 + 46) & 0x200) == 0;
        goto LABEL_111;
      }
      if ( *((_QWORD *)v37 + 5) > v39 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v50 + 34) + 16LL) && v39 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v43 = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v43 < v41 )
          {
            if ( (v40 & 0x200) != 0 && v41 != v43 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232783LL);
            *v22 = v43;
          }
          goto LABEL_115;
        }
        if ( (v40 & 0x200) == 0 )
          goto LABEL_114;
        v42 = v41 == v39;
LABEL_111:
        if ( !v42 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232783LL);
LABEL_114:
        *v22 = v39;
      }
    }
LABEL_115:
    *((_QWORD *)v37 + 5) = v39;
    goto LABEL_116;
  }
  if ( *(_DWORD *)(a3 + 100) != 192 )
    goto LABEL_134;
  memset(v62, 0, 0x58uLL);
  v48 = 1;
  v13 = NtfsLookupInFileRecord(a1, (__int64)v9, &v9[1], 0xC0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v62);
  if ( v13 )
  {
    NtfsMapAttributeValue(a1, (int)v9, &v60, v58, &Bcb, v62);
    v14 = *v60;
    v58[1] = *v60;
    if ( v62[2] )
    {
      if ( !Bcb )
      {
LABEL_30:
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v55 + 152), 0);
        NtfsDeleteReparsePointInternal(a1, (__int64)v9, v14, 1, (__int64)v62);
        goto LABEL_31;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v62[2] = (int *)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_30;
  }
LABEL_31:
  if ( !ClfsLsnEqual(a4, v9 + 28) )
  {
    if ( !a4 || (v17 = 1, (v9->offset.cidContainer & 0x100000) != 0) )
      v17 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, (__int64)v9, v15, v16, v46, 0, v17, (__int64 *)a4, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v13 )
  {
    v18 = v56;
    _InterlockedOr((volatile signed __int32 *)(v56 + 4), 0x200000u);
    v19 = (__int64)v52;
    if ( (v52[20].offset.idxRecord & 0x10000000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v18 + 4), 0x400000u);
      v19 = (__int64)v52;
    }
    v20 = NtfsCreateScb(a1, v19, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
    v21 = v20;
    v50 = v20;
    if ( v20 )
    {
      v22 = (signed __int64 *)(v20 + 224);
      *((_QWORD *)v20 + 56) = 0LL;
      *((_QWORD *)v20 + 3) = 0LL;
      v23 = *((_DWORD *)v20 + 46);
      if ( (v23 & 0x20000) == 0 || *((__int64 *)v20 + 4) >= 0 )
        goto LABEL_67;
      v24 = 0LL;
      if ( *v22 <= 0 )
        v24 = *v22;
      if ( v24 <= *((_QWORD *)v20 + 5) )
        goto LABEL_67;
      if ( (v23 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232887LL);
      v25 = *((_DWORD *)v21 + 46);
      if ( (v25 & 0x20000) != 0 )
      {
        v26 = *v22;
        if ( *v22 < v24 )
        {
          v27 = (*((_DWORD *)v21 + 46) & 0x200) == 0;
          goto LABEL_62;
        }
        if ( *((_QWORD *)v21 + 5) > v24 )
        {
          if ( *(_QWORD *)(*((_QWORD *)v50 + 34) + 16LL) && v24 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v28 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v28 < v26 )
            {
              if ( (v25 & 0x200) != 0 && v26 != v28 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232887LL);
              *v22 = v28;
            }
            goto LABEL_66;
          }
          if ( (v25 & 0x200) == 0 )
            goto LABEL_65;
          v27 = v26 == v24;
LABEL_62:
          if ( !v27 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232887LL);
LABEL_65:
          *v22 = v24;
        }
      }
LABEL_66:
      *((_QWORD *)v21 + 5) = v24;
LABEL_67:
      *((_QWORD *)v50 + 4) = 0LL;
      if ( (*((_DWORD *)v21 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232888LL);
      v8 = *((unsigned int *)v21 + 46);
      if ( (v8 & 0x20000) == 0 )
        goto LABEL_133;
      v29 = *v22;
      if ( *v22 < 0 )
        goto LABEL_72;
      if ( *((__int64 *)v50 + 5) <= 0 )
      {
LABEL_133:
        *((_QWORD *)v50 + 5) = 0LL;
        *((_DWORD *)v50 + 60) = 0;
        *((_DWORD *)v50 + 124) |= 0x40u;
        goto LABEL_134;
      }
      if ( *(_QWORD *)(*((_QWORD *)v50 + 34) + 16LL) )
      {
        if ( v29 > 0 )
        {
LABEL_72:
          v30 = (*((_DWORD *)v21 + 46) & 0x200) == 0;
          goto LABEL_79;
        }
        goto LABEL_133;
      }
      if ( (v8 & 0x200) != 0 )
      {
        v30 = v29 == 0;
LABEL_79:
        if ( v30 || !NtfsStatusDebugFlags )
          goto LABEL_132;
        v31 = 3232888LL;
        goto LABEL_131;
      }
LABEL_132:
      *v22 = 0LL;
      goto LABEL_133;
    }
  }
LABEL_134:
  if ( v48 )
    NtfsCleanupAttributeContext(v8, v62);
  if ( Bcb )
    CcUnpinData(Bcb);
}
