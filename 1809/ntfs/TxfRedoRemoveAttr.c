/*
 * XREFs of TxfRedoRemoveAttr @ 0x1C023C230
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00EDD7C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01B5B3C (NtfsDeleteReparsePointInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C022670C (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoRemoveAttr(_QWORD *a1, _QWORD *a2, __int64 a3, CLFS_LSN *a4)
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
  __int16 *v18; // rax
  __int16 *v19; // rbx
  signed __int64 *v20; // r14
  int v21; // ecx
  __int64 v22; // rsi
  int v23; // r8d
  signed __int64 v24; // rdx
  bool v25; // zf
  signed __int64 v26; // r15
  __int64 v27; // rdx
  bool v28; // zf
  __int64 v29; // r8
  __int64 v30; // r8
  __int64 v31; // r9
  char v32; // r15
  int v33; // eax
  __int16 *Scb; // rax
  __int16 *v35; // rbx
  int v36; // ecx
  __int64 v37; // rsi
  int v38; // r8d
  signed __int64 v39; // rdx
  bool v40; // zf
  signed __int64 v41; // r15
  __int64 v42; // rdx
  bool v43; // zf
  __int64 v44; // [rsp+20h] [rbp-148h]
  __int64 v45; // [rsp+20h] [rbp-148h]
  char v46; // [rsp+70h] [rbp-F8h]
  __int16 *v47; // [rsp+78h] [rbp-F0h]
  PVOID Bcb; // [rsp+80h] [rbp-E8h] BYREF
  unsigned int v49; // [rsp+88h] [rbp-E0h]
  const CLFS_LSN *v50; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v51; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v52; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-C0h] BYREF
  UNICODE_STRING v54; // [rsp+B0h] [rbp-B8h] BYREF
  int v55; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v56; // [rsp+C8h] [rbp-A0h] BYREF
  unsigned int *v57; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v58; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v59[12]; // [rsp+E0h] [rbp-88h] BYREF
  unsigned int v60; // [rsp+180h] [rbp+18h]

  v52 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v53 = 0LL;
  v46 = 0;
  Bcb = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  v54.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v54.Length = v54.MaximumLength;
  if ( v54.MaximumLength )
    v7 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v7 = 0LL;
  v54.Buffer = v7;
  if ( (int)TxfOpenFileCheckId(
              (__int64)a1,
              a2,
              a3,
              (__int64 *)(a3 + 80),
              0LL,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              &v58,
              &v56) < 0 )
    goto LABEL_132;
  NtfsDecodeFileObject((__int64)a1, v56, (__int64)&v52, &v50, (__int64)&v51, (__int64)&v53, 0);
  v9 = v50;
  if ( v50[14].ullOffset )
  {
    NtfsAcquirePagingResourceExclusive((__int64)a1, (__int64)v50, 1u);
    for ( i = 0; ; ++i )
    {
      v49 = i;
      if ( i >= 2 )
        break;
      v11 = (const CLFS_LSN *)a1[i + 5];
      if ( !v11 || v11 == v9 )
      {
        a1[i + 5] = v9;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v9, 0LL, 0);
  v12 = *(_DWORD *)(v51 + 496);
  if ( (v12 & 0x10000) != 0 )
  {
    v60 = -1073741202;
    goto LABEL_18;
  }
  if ( (v12 & 0x1000000) != 0 )
  {
    v60 = -1073741816;
LABEL_18:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v60, 3232728LL);
    NtfsRaiseStatusInternal((__int64)a1, v60, 0, (int)v50, 3232728LL);
  }
  if ( ClfsLsnLess(a4, v9 + 30) )
    goto LABEL_132;
  v8 = (unsigned int)(*(_DWORD *)(a3 + 100) - 128);
  if ( *(_DWORD *)(a3 + 100) == 128 )
  {
    memset(v59, 0, 0x58uLL);
    v46 = 1;
    v32 = NtfsLookupInFileRecord((__int64)a1, (__int64)v9, &v9[1], 128, &v54, 0LL, 1, 0LL, 0, (__int64)v59);
    if ( v32 )
      NtfsDeleteAttributeRecord(a1, (__int64)v9, 7, (int **)v59);
    if ( !a4 || (v33 = 1, (v9->offset.cidContainer & 0x100000) != 0) )
      v33 = 0;
    TxfUpdateTxfDataAttributeMembers(
      (__int64)a1,
      (__int64)v9,
      v30,
      v31,
      v45,
      0,
      v33,
      (__int64 *)a4,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    if ( !v32 )
      goto LABEL_132;
    Scb = NtfsCreateScb((__int64)a1, (__int64)v9, *(_DWORD *)(a3 + 100), (const void **)&v54, 1, 0LL, 0LL);
    v35 = Scb;
    v47 = Scb;
    if ( !Scb )
      goto LABEL_132;
    v20 = (signed __int64 *)(Scb + 224);
    *((_QWORD *)Scb + 56) = 0LL;
    *((_QWORD *)Scb + 3) = 0LL;
    v36 = *((_DWORD *)Scb + 46);
    if ( (v36 & 0x20000) == 0 || *((__int64 *)Scb + 4) >= 0 )
      goto LABEL_114;
    v37 = 0LL;
    if ( *v20 <= 0 )
      v37 = *v20;
    if ( v37 <= *((_QWORD *)Scb + 5) )
    {
LABEL_114:
      *((_QWORD *)v47 + 4) = 0LL;
      if ( (*((_DWORD *)v35 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232805LL);
      v8 = *((unsigned int *)v35 + 46);
      if ( (v8 & 0x20000) == 0 )
        goto LABEL_131;
      v42 = *v20;
      if ( *v20 >= 0 )
      {
        if ( *((__int64 *)v47 + 5) <= 0 )
          goto LABEL_131;
        if ( !*(_QWORD *)(*((_QWORD *)v47 + 34) + 16LL) )
        {
          if ( (v8 & 0x200) == 0 )
            goto LABEL_130;
          v43 = v42 == 0;
LABEL_126:
          if ( v43 || !NtfsStatusDebugFlags )
            goto LABEL_130;
          v29 = 3232805LL;
LABEL_129:
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, v29);
          goto LABEL_130;
        }
        if ( v42 <= 0 )
          goto LABEL_131;
      }
      v43 = (*((_DWORD *)v35 + 46) & 0x200) == 0;
      goto LABEL_126;
    }
    if ( (v36 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232804LL);
    v38 = *((_DWORD *)v35 + 46);
    if ( (v38 & 0x20000) != 0 )
    {
      v39 = *v20;
      if ( *v20 < v37 )
      {
        v40 = (*((_DWORD *)v35 + 46) & 0x200) == 0;
        goto LABEL_109;
      }
      if ( *((_QWORD *)v35 + 5) > v37 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v47 + 34) + 16LL) && v37 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v41 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v41 < v39 )
          {
            if ( (v38 & 0x200) != 0 && v39 != v41 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232804LL);
            *v20 = v41;
          }
          goto LABEL_113;
        }
        if ( (v38 & 0x200) == 0 )
          goto LABEL_112;
        v40 = v39 == v37;
LABEL_109:
        if ( !v40 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232804LL);
LABEL_112:
        *v20 = v37;
      }
    }
LABEL_113:
    *((_QWORD *)v35 + 5) = v37;
    goto LABEL_114;
  }
  if ( *(_DWORD *)(a3 + 100) != 192 )
    goto LABEL_132;
  memset(v59, 0, 0x58uLL);
  v46 = 1;
  v13 = NtfsLookupInFileRecord((__int64)a1, (__int64)v9, &v9[1], 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v59);
  if ( v13 )
  {
    NtfsMapAttributeValue((__int64)a1, (int)v9, &v57, &v55, &Bcb, (int **)v59);
    v14 = *v57;
    if ( v59[2] )
    {
      if ( !Bcb )
      {
LABEL_30:
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v52 + 152), 0);
        NtfsDeleteReparsePointInternal(a1, (__int64)v9, v14, 1, (int **)v59);
        goto LABEL_31;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v59[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_30;
  }
LABEL_31:
  if ( !ClfsLsnEqual(a4, v9 + 30) )
  {
    if ( !a4 || (v17 = 1, (v9->offset.cidContainer & 0x100000) != 0) )
      v17 = 0;
    TxfUpdateTxfDataAttributeMembers(
      (__int64)a1,
      (__int64)v9,
      v15,
      v16,
      v44,
      0,
      v17,
      (__int64 *)a4,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( v13 )
  {
    NtfsUpdateFileTimestampsForChange((__int64)v9, v53);
    v18 = NtfsCreateScb((__int64)a1, (__int64)v9, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
    v19 = v18;
    v47 = v18;
    if ( v18 )
    {
      v20 = (signed __int64 *)(v18 + 224);
      *((_QWORD *)v18 + 56) = 0LL;
      *((_QWORD *)v18 + 3) = 0LL;
      v21 = *((_DWORD *)v18 + 46);
      if ( (v21 & 0x20000) == 0 || *((__int64 *)v18 + 4) >= 0 )
        goto LABEL_65;
      v22 = 0LL;
      if ( *v20 <= 0 )
        v22 = *v20;
      if ( v22 <= *((_QWORD *)v18 + 5) )
        goto LABEL_65;
      if ( (v21 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232906LL);
      v23 = *((_DWORD *)v19 + 46);
      if ( (v23 & 0x20000) != 0 )
      {
        v24 = *v20;
        if ( *v20 < v22 )
        {
          v25 = (*((_DWORD *)v19 + 46) & 0x200) == 0;
          goto LABEL_60;
        }
        if ( *((_QWORD *)v19 + 5) > v22 )
        {
          if ( *(_QWORD *)(*((_QWORD *)v47 + 34) + 16LL) && v22 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v26 = (v22 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v26 < v24 )
            {
              if ( (v23 & 0x200) != 0 && v24 != v26 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232906LL);
              *v20 = v26;
            }
            goto LABEL_64;
          }
          if ( (v23 & 0x200) == 0 )
            goto LABEL_63;
          v25 = v24 == v22;
LABEL_60:
          if ( !v25 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232906LL);
LABEL_63:
          *v20 = v22;
        }
      }
LABEL_64:
      *((_QWORD *)v19 + 5) = v22;
LABEL_65:
      *((_QWORD *)v47 + 4) = 0LL;
      if ( (*((_DWORD *)v19 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232907LL);
      v8 = *((unsigned int *)v19 + 46);
      if ( (v8 & 0x20000) == 0 )
        goto LABEL_131;
      v27 = *v20;
      if ( *v20 < 0 )
        goto LABEL_70;
      if ( *((__int64 *)v47 + 5) <= 0 )
      {
LABEL_131:
        *((_QWORD *)v47 + 5) = 0LL;
        *((_DWORD *)v47 + 60) = 0;
        *((_DWORD *)v47 + 124) |= 0x40u;
        goto LABEL_132;
      }
      if ( *(_QWORD *)(*((_QWORD *)v47 + 34) + 16LL) )
      {
        if ( v27 > 0 )
        {
LABEL_70:
          v28 = (*((_DWORD *)v19 + 46) & 0x200) == 0;
          goto LABEL_77;
        }
        goto LABEL_131;
      }
      if ( (v8 & 0x200) != 0 )
      {
        v28 = v27 == 0;
LABEL_77:
        if ( v28 || !NtfsStatusDebugFlags )
          goto LABEL_130;
        v29 = 3232907LL;
        goto LABEL_129;
      }
LABEL_130:
      *v20 = 0LL;
      goto LABEL_131;
    }
  }
LABEL_132:
  if ( v46 )
    NtfsCleanupAttributeContext(v8, v59);
  if ( Bcb )
    CcUnpinData(Bcb);
}
