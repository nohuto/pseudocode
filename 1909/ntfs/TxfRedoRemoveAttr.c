/*
 * XREFs of TxfRedoRemoveAttr @ 0x1C02474B0
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C024CD04 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00FF390 (NtfsMapAttributeValue.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01038BC (NtfsUpdateFileTimestampsForChange.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01C8A80 (NtfsDeleteReparsePointInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C02311F8 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C02369B4 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoRemoveAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  WCHAR *v8; // rax
  __int64 v9; // rcx
  const CLFS_LSN *v10; // rdi
  unsigned int i; // eax
  const CLFS_LSN *v12; // rdx
  int v13; // ecx
  char v14; // si
  int v15; // r12d
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  __int16 *v19; // rax
  __int16 *v20; // rbx
  signed __int64 *v21; // r14
  int v22; // ecx
  __int64 v23; // rsi
  int v24; // r8d
  signed __int64 v25; // rdx
  bool v26; // zf
  signed __int64 v27; // r15
  __int64 v28; // rdx
  bool v29; // zf
  __int64 v30; // r8
  __int64 v31; // r8
  __int64 v32; // r9
  char v33; // r15
  int v34; // eax
  __int16 *Scb; // rax
  __int16 *v36; // rbx
  int v37; // ecx
  __int64 v38; // rsi
  int v39; // r8d
  signed __int64 v40; // rdx
  bool v41; // zf
  signed __int64 v42; // r15
  __int64 v43; // rdx
  bool v44; // zf
  int v45; // [rsp+20h] [rbp-158h]
  int v46; // [rsp+20h] [rbp-158h]
  char v47; // [rsp+70h] [rbp-108h]
  __int16 *v48; // [rsp+78h] [rbp-100h]
  PVOID Bcb; // [rsp+80h] [rbp-F8h] BYREF
  unsigned int v50; // [rsp+88h] [rbp-F0h]
  const CLFS_LSN *v51; // [rsp+90h] [rbp-E8h] BYREF
  UNICODE_STRING v52; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v54; // [rsp+B0h] [rbp-C8h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-C0h] BYREF
  int v56; // [rsp+C0h] [rbp-B8h] BYREF
  __int64 v57; // [rsp+C8h] [rbp-B0h] BYREF
  int *v58; // [rsp+D0h] [rbp-A8h] BYREF
  PVOID v59[12]; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v60; // [rsp+140h] [rbp-38h] BYREF
  unsigned int v61; // [rsp+190h] [rbp+18h]

  *(_QWORD *)&v52.Length = 0LL;
  v52.Buffer = 0LL;
  memset(v59, 0, 0x58uLL);
  v54 = 0LL;
  v51 = 0LL;
  v53 = 0LL;
  v55 = 0LL;
  v47 = 0;
  Bcb = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  v52.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v52.Length = v52.MaximumLength;
  if ( v52.MaximumLength )
    v8 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v8 = 0LL;
  v52.Buffer = v8;
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 80), 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v60, &v57) < 0 )
    goto LABEL_132;
  NtfsDecodeFileObject(a1, v57, (__int64)&v54, &v51, (__int64)&v53, (__int64)&v55, 0);
  v10 = v51;
  if ( v51[14].ullOffset )
  {
    NtfsAcquirePagingResourceExclusive(a1, (__int64)v51, 1u);
    for ( i = 0; ; ++i )
    {
      v50 = i;
      if ( i >= 2 )
        break;
      v12 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
      if ( !v12 || v12 == v10 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v10;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb(a1, (__int64)v10, 0LL, 0);
  v13 = *(_DWORD *)(v53 + 496);
  if ( (v13 & 0x10000) != 0 )
  {
    v61 = -1073741202;
    goto LABEL_18;
  }
  if ( (v13 & 0x1000000) != 0 )
  {
    v61 = -1073741816;
LABEL_18:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v61, 3232704LL);
    NtfsRaiseStatusInternal(a1, v61, 0, (int)v51, 3232704LL);
  }
  if ( ClfsLsnLess(a4, v10 + 29) )
    goto LABEL_132;
  v9 = (unsigned int)(*(_DWORD *)(a3 + 100) - 128);
  if ( *(_DWORD *)(a3 + 100) == 128 )
  {
    memset(v59, 0, 0x58uLL);
    v47 = 1;
    v33 = NtfsLookupInFileRecord(a1, (__int64)v10, &v10[1], 128, &v52, 0LL, 1, 0LL, 0, (__int64)v59);
    if ( v33 )
      NtfsDeleteAttributeRecord(a1, (__int64)v10, 7, v59);
    if ( !a4 || (v34 = 1, (v10->offset.cidContainer & 0x100000) != 0) )
      v34 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, (__int64)v10, v31, v32, v46, 0, v34, (__int64 *)a4, 0LL, 0LL, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    if ( !v33 )
      goto LABEL_132;
    Scb = NtfsCreateScb(a1, (__int64)v10, *(_DWORD *)(a3 + 100), (const void **)&v52, 1, 0LL, 0LL);
    v36 = Scb;
    v48 = Scb;
    if ( !Scb )
      goto LABEL_132;
    v21 = (signed __int64 *)(Scb + 224);
    *((_QWORD *)Scb + 56) = 0LL;
    *((_QWORD *)Scb + 3) = 0LL;
    v37 = *((_DWORD *)Scb + 46);
    if ( (v37 & 0x20000) == 0 || *((__int64 *)Scb + 4) >= 0 )
      goto LABEL_114;
    v38 = 0LL;
    if ( *v21 <= 0 )
      v38 = *v21;
    if ( v38 <= *((_QWORD *)Scb + 5) )
    {
LABEL_114:
      *((_QWORD *)v48 + 4) = 0LL;
      if ( (*((_DWORD *)v36 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232781LL);
      v9 = *((unsigned int *)v36 + 46);
      if ( (v9 & 0x20000) == 0 )
        goto LABEL_131;
      v43 = *v21;
      if ( *v21 >= 0 )
      {
        if ( *((__int64 *)v48 + 5) <= 0 )
          goto LABEL_131;
        if ( !*(_QWORD *)(*((_QWORD *)v48 + 34) + 16LL) )
        {
          if ( (v9 & 0x200) == 0 )
            goto LABEL_130;
          v44 = v43 == 0;
LABEL_126:
          if ( v44 || !NtfsStatusDebugFlags )
            goto LABEL_130;
          v30 = 3232781LL;
LABEL_129:
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, v30);
          goto LABEL_130;
        }
        if ( v43 <= 0 )
          goto LABEL_131;
      }
      v44 = (*((_DWORD *)v36 + 46) & 0x200) == 0;
      goto LABEL_126;
    }
    if ( (v37 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232780LL);
    v39 = *((_DWORD *)v36 + 46);
    if ( (v39 & 0x20000) != 0 )
    {
      v40 = *v21;
      if ( *v21 < v38 )
      {
        v41 = (*((_DWORD *)v36 + 46) & 0x200) == 0;
        goto LABEL_109;
      }
      if ( *((_QWORD *)v36 + 5) > v38 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v48 + 34) + 16LL) && v38 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v42 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v42 < v40 )
          {
            if ( (v39 & 0x200) != 0 && v40 != v42 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232780LL);
            *v21 = v42;
          }
          goto LABEL_113;
        }
        if ( (v39 & 0x200) == 0 )
          goto LABEL_112;
        v41 = v40 == v38;
LABEL_109:
        if ( !v41 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232780LL);
LABEL_112:
        *v21 = v38;
      }
    }
LABEL_113:
    *((_QWORD *)v36 + 5) = v38;
    goto LABEL_114;
  }
  if ( *(_DWORD *)(a3 + 100) != 192 )
    goto LABEL_132;
  memset(v59, 0, 0x58uLL);
  v47 = 1;
  v14 = NtfsLookupInFileRecord(a1, (__int64)v10, &v10[1], 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v59);
  if ( v14 )
  {
    NtfsMapAttributeValue(a1, (int)v10, (PVOID *)&v58, &v56, &Bcb, (__int64 *)v59);
    v15 = *v58;
    if ( v59[2] )
    {
      if ( !Bcb )
      {
LABEL_30:
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v54 + 152), 0);
        NtfsDeleteReparsePointInternal(a1, (__int64)v10, v15, 1, v59);
        goto LABEL_31;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v59[2] = Bcb;
    }
    Bcb = 0LL;
    goto LABEL_30;
  }
LABEL_31:
  if ( !ClfsLsnEqual(a4, v10 + 29) )
  {
    if ( !a4 || (v18 = 1, (v10->offset.cidContainer & 0x100000) != 0) )
      v18 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, (__int64)v10, v16, v17, v45, 0, v18, (__int64 *)a4, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v14 )
  {
    NtfsUpdateFileTimestampsForChange((__int64)v10, v55);
    v19 = NtfsCreateScb(a1, (__int64)v10, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
    v20 = v19;
    v48 = v19;
    if ( v19 )
    {
      v21 = (signed __int64 *)(v19 + 224);
      *((_QWORD *)v19 + 56) = 0LL;
      *((_QWORD *)v19 + 3) = 0LL;
      v22 = *((_DWORD *)v19 + 46);
      if ( (v22 & 0x20000) == 0 || *((__int64 *)v19 + 4) >= 0 )
        goto LABEL_65;
      v23 = 0LL;
      if ( *v21 <= 0 )
        v23 = *v21;
      if ( v23 <= *((_QWORD *)v19 + 5) )
        goto LABEL_65;
      if ( (v22 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232882LL);
      v24 = *((_DWORD *)v20 + 46);
      if ( (v24 & 0x20000) != 0 )
      {
        v25 = *v21;
        if ( *v21 < v23 )
        {
          v26 = (*((_DWORD *)v20 + 46) & 0x200) == 0;
          goto LABEL_60;
        }
        if ( *((_QWORD *)v20 + 5) > v23 )
        {
          if ( *(_QWORD *)(*((_QWORD *)v48 + 34) + 16LL) && v23 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v27 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v27 < v25 )
            {
              if ( (v24 & 0x200) != 0 && v25 != v27 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232882LL);
              *v21 = v27;
            }
            goto LABEL_64;
          }
          if ( (v24 & 0x200) == 0 )
            goto LABEL_63;
          v26 = v25 == v23;
LABEL_60:
          if ( !v26 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232882LL);
LABEL_63:
          *v21 = v23;
        }
      }
LABEL_64:
      *((_QWORD *)v20 + 5) = v23;
LABEL_65:
      *((_QWORD *)v48 + 4) = 0LL;
      if ( (*((_DWORD *)v20 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232883LL);
      v9 = *((unsigned int *)v20 + 46);
      if ( (v9 & 0x20000) == 0 )
        goto LABEL_131;
      v28 = *v21;
      if ( *v21 < 0 )
        goto LABEL_70;
      if ( *((__int64 *)v48 + 5) <= 0 )
      {
LABEL_131:
        *((_QWORD *)v48 + 5) = 0LL;
        *((_DWORD *)v48 + 60) = 0;
        *((_DWORD *)v48 + 124) |= 0x40u;
        goto LABEL_132;
      }
      if ( *(_QWORD *)(*((_QWORD *)v48 + 34) + 16LL) )
      {
        if ( v28 > 0 )
        {
LABEL_70:
          v29 = (*((_DWORD *)v20 + 46) & 0x200) == 0;
          goto LABEL_77;
        }
        goto LABEL_131;
      }
      if ( (v9 & 0x200) != 0 )
      {
        v29 = v28 == 0;
LABEL_77:
        if ( v29 || !NtfsStatusDebugFlags )
          goto LABEL_130;
        v30 = 3232883LL;
        goto LABEL_129;
      }
LABEL_130:
      *v21 = 0LL;
      goto LABEL_131;
    }
  }
LABEL_132:
  if ( v47 )
    NtfsCleanupAttributeContext(v9, v59);
  if ( Bcb )
    CcUnpinData(Bcb);
}
