/*
 * XREFs of NtfsOpenNewAttr @ 0x1C015BE00
 * Callers:
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0155BD0 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupTransaction @ 0x1C00234CC (NtfsCleanupTransaction.c)
 *     TxfCurrentWritableVersion @ 0x1C002A60C (TxfCurrentWritableVersion.c)
 *     _local_unwind_0 @ 0x1C00334E2 (_local_unwind_0.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateAttribute @ 0x1C014F68C (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     NtfsOpenAttribute @ 0x1C0158940 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C015A720 (TxfOpenFileProcessing.c)
 *     TxfDereferenceTxfVscb @ 0x1C0170F20 (TxfDereferenceTxfVscb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C017ED20 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfWriteAttributeLogRecord @ 0x1C025D928 (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsOpenNewAttr(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        const void **a6,
        int a7,
        int a8,
        int a9,
        unsigned __int8 *a10,
        __int64 a11)
{
  unsigned __int8 *v15; // rdi
  PSLIST_ENTRY Scb; // rax
  __int64 *v17; // rbx
  signed __int64 v18; // rdx
  __int64 v19; // r8
  __int16 v20; // ax
  __int64 v21; // rcx
  int v22; // edi
  int v23; // r8d
  int v24; // r9d
  volatile signed __int32 *v25; // rax
  __int16 v26; // r9
  char v27; // al
  __int64 v28; // rdx
  __int16 v29; // ax
  __int64 v30; // rcx
  __int64 v31; // rdx
  int v32; // r8d
  int v33; // r8d
  signed __int64 v34; // r9
  bool v35; // zf
  signed __int64 v36; // r10
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // r9d
  signed __int64 v40; // r10
  signed __int64 v41; // r8
  bool v42; // zf
  unsigned __int64 v43; // rax
  __int64 v44; // rcx
  _DWORD v46[10]; // [rsp+0h] [rbp-138h] BYREF
  char v47; // [rsp+80h] [rbp-B8h]
  char v48; // [rsp+81h] [rbp-B7h] BYREF
  char v49[2]; // [rsp+82h] [rbp-B6h] BYREF
  int v50; // [rsp+84h] [rbp-B4h]
  volatile signed __int32 *v51; // [rsp+88h] [rbp-B0h]
  __int64 v52; // [rsp+90h] [rbp-A8h] BYREF
  signed __int64 v53; // [rsp+98h] [rbp-A0h]
  char *v54; // [rsp+A0h] [rbp-98h]
  _DWORD *v55; // [rsp+A8h] [rbp-90h]
  PVOID v56[11]; // [rsp+B0h] [rbp-88h] BYREF

  v55 = v46;
  v48 = 1;
  v49[0] = 0;
  if ( *(_WORD *)a6 <= 0x1FEu )
  {
    v15 = (unsigned __int8 *)&v48;
    if ( a10 )
      v15 = a10;
    v54 = (char *)v15;
    memset(v56, 0, sizeof(v56));
    if ( (*(_DWORD *)(a1 + 428) & 2) != 0
      || (v50 = TxfOpenFileProcessing(a1, a4, 0LL, a3, 2, 0, *(_QWORD *)(*(_QWORD *)(a11 + 176) + 48LL), a11, 0LL)) == 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 24LL) & 0x40000) == 0 )
        goto LABEL_6;
    }
    else
    {
      local_unwind_0();
    }
    if ( (*(_DWORD *)(a4 + 176) & 0x4A00) != 0 )
    {
      v22 = -1073740646;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 670328LL);
      v50 = -1073740646;
LABEL_108:
      if ( v56[2] )
        CcUnpinData(v56[2]);
      if ( v56[5] )
        CcUnpinData(v56[5]);
      if ( v56[9] )
        CcUnpinData(v56[9]);
      return (unsigned int)v22;
    }
LABEL_6:
    Scb = NtfsCreateScb(a1, a4, a7, a6, 0, 0LL, v49);
    v17 = (__int64 *)(a11 + 104);
    *(_QWORD *)(a11 + 104) = Scb;
    if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x228) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(*v17 + 184), 0xFFFFFDD7);
    if ( (*(_DWORD *)(a4 + 176) & 0x4000) != 0 && (dword_1C00953B4 & 3) == 1 )
      *(_DWORD *)(*(_QWORD *)(a11 + 176) + 16LL) |= 0x8000u;
    v47 = 0;
    v18 = *(_QWORD *)(a2 + 88);
    v53 = v18;
    v19 = *(_QWORD *)(a11 + 224);
    if ( v19 )
    {
      v26 = *(_WORD *)(v19 + 2);
      if ( (v26 & 1) != 0
        || (v26 & 0x40) != 0
        && (*(_DWORD *)(v19 + 56) & 0x200) != 0
        && (*(_WORD *)(*(_QWORD *)(a11 + 176) + 24LL) & 0x200) != 0 )
      {
        v27 = v47;
        if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 24LL) & 0x40000) == 0 )
          v27 = 1;
        v47 = v27;
      }
      if ( (v26 & 4) != 0 )
      {
        if ( *(_QWORD *)(v19 + 16) > v18 )
          v18 = *(_QWORD *)(v19 + 16);
        v53 = v18;
      }
    }
    if ( v47 )
      v20 = 0x8000;
    else
      v20 = 0;
    NtfsCreateAttribute(a1, *(_QWORD *)(a11 + 176), a4, *v17, a3, v18, v15, 0, v20, 0LL);
    v21 = *(_QWORD *)(a11 + 224);
    if ( !v21 )
      goto LABEL_13;
    v28 = *(_QWORD *)(a11 + 224);
    if ( (*(_BYTE *)(v21 + 2) & 1) != 0 && v47 )
    {
      *(_WORD *)(v21 + 4) |= 1u;
      v28 = *(_QWORD *)(a11 + 224);
    }
    v29 = *(_WORD *)(v28 + 2);
    if ( (v29 & 4) == 0 )
      goto LABEL_13;
    v30 = *v17;
    v31 = *(_QWORD *)(v28 + 16);
    if ( *(_QWORD *)(*v17 + 24) < v31 )
    {
      if ( (v29 & 0x100) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226651LL, 670468LL);
        NtfsRaiseStatusInternal(a1, -1073740645, 0, 0, 670468LL);
      }
      goto LABEL_13;
    }
    if ( v31 <= 0 )
    {
LABEL_99:
      *(_WORD *)(*(_QWORD *)(a11 + 224) + 4LL) |= 4u;
      v44 = *(_QWORD *)(a11 + 224);
      if ( (*(_BYTE *)(v44 + 2) & 8) != 0 )
        *(_WORD *)(v44 + 4) |= 8u;
LABEL_13:
      *(_DWORD *)(a1 + 428) |= 4u;
      v22 = NtfsOpenAttribute(
              a1,
              *(_QWORD *)(a11 + 176),
              *(_QWORD *)(a4 + 96),
              a3,
              a4,
              a5,
              a6,
              a7,
              *(_DWORD *)(a4 + 20) == 0 ? 2 : 0,
              2,
              a8,
              a9 | (*(_DWORD *)(a11 + 156) >> 3) & 8u,
              0LL,
              (__int64 *)(a11 + 104),
              a11,
              (__int64 *)(a11 + 112));
      v50 = v22;
      if ( v22 >= 0 )
      {
        NtfsUpdateScbFromAttribute(a1, *v17, 0LL);
        if ( (*(_DWORD *)(*v17 + 184) & 1) == 0 )
          _InterlockedOr((volatile signed __int32 *)(*v17 + 184), 1u);
        FsRtlAcquireHeaderMutex(*v17 + 104, *v17 + 144);
        *(_DWORD *)(*v17 + 496) |= 0x200u;
        if ( (*(_WORD *)(*(_QWORD *)(a11 + 176) + 24LL) & 0x100) != 0 )
        {
          *(_DWORD *)(*v17 + 496) |= 0x100u;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a11 + 176) + 48LL) + 80LL) |= 0x8000u;
        }
        FsRtlReleaseHeaderMutex(*v17 + 104, *v17 + 144);
        if ( *(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 2) == 0 )
        {
          v51 = 0LL;
          v52 = 0LL;
          v52 = TxfWriteAttributeLogRecord(a1, a4, *(_DWORD *)(*v17 + 240), *(_DWORD *)v17 + 248, 0LL, 0, 1, 1, 17);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            a4,
            v23,
            v24,
            v46[8],
            0,
            ((*(_DWORD *)(a4 + 4) >> 20) & 1) == 0,
            (__int64)&v52,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v25 = (volatile signed __int32 *)TxfCurrentWritableVersion(*(_QWORD *)(*v17 + 512), 0, 1);
          v51 = v25;
          if ( v25 )
          {
            _InterlockedOr(v25 + 2, 4u);
            v25 = v51;
          }
          if ( v25 )
            TxfDereferenceTxfVscb((PVOID)v25);
          *(_DWORD *)(*(_QWORD *)(*v17 + 512) + 24LL) |= 1u;
          NtfsCleanupTransaction(a1, 0, 1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_QWORD *)(a2 + 56) = 2LL;
        v22 = v50;
      }
      goto LABEL_108;
    }
    v32 = *(_DWORD *)(v30 + 184);
    if ( (v32 & 0x20000) == 0 || *(_QWORD *)(v30 + 32) >= v31 )
      goto LABEL_76;
    if ( v31 >= *(_QWORD *)(v30 + 448) )
      v31 = *(_QWORD *)(v30 + 448);
    if ( v31 <= *(_QWORD *)(v30 + 40) )
    {
LABEL_76:
      *(_QWORD *)(*v17 + 32) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 16LL);
      *(_DWORD *)(a11 + 196) |= 2u;
      v37 = *(_QWORD *)(a11 + 224);
      if ( (*(_BYTE *)(v37 + 2) & 8) == 0 || *(__int64 *)(v37 + 24) <= 0 )
      {
LABEL_98:
        NtfsWriteFileSizes(a1, *v17, 0LL, 1, *v54, 0);
        goto LABEL_99;
      }
      v38 = *v17;
      if ( (*(_DWORD *)(*v17 + 184) & 0x200) != 0 )
      {
        v38 = *v17;
        v37 = *(_QWORD *)(a11 + 224);
      }
      v39 = *(_DWORD *)(v38 + 184);
      if ( (v39 & 0x20000) == 0 )
      {
LABEL_96:
        *(_QWORD *)(*v17 + 40) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL);
        if ( !v47 )
          *(_DWORD *)(a11 + 196) |= 1u;
        goto LABEL_98;
      }
      v40 = *(_QWORD *)(v38 + 448);
      v41 = *(_QWORD *)(v37 + 24);
      if ( v40 >= v41 )
      {
        if ( *(_QWORD *)(v38 + 40) <= v41 )
          goto LABEL_96;
        if ( *(_QWORD *)(*(_QWORD *)(v38 + 272) + 16LL) && v41 != 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (__int64)((v41 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v40 )
            goto LABEL_96;
          if ( (v39 & 0x200) != 0 )
          {
            v37 = *(_QWORD *)(a11 + 224);
            v38 = *v17;
          }
          v43 = (*(_QWORD *)(v37 + 24) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_95;
        }
        if ( (v39 & 0x200) == 0 )
        {
LABEL_94:
          v43 = *(_QWORD *)(v37 + 24);
LABEL_95:
          *(_QWORD *)(v38 + 448) = v43;
          goto LABEL_96;
        }
        v42 = v40 == v41;
      }
      else
      {
        v42 = (*(_DWORD *)(v38 + 184) & 0x200) == 0;
      }
      if ( !v42 )
      {
        v37 = *(_QWORD *)(a11 + 224);
        v38 = *v17;
      }
      goto LABEL_94;
    }
    if ( (v32 & 0x200) != 0 )
      v30 = *v17;
    v33 = *(_DWORD *)(v30 + 184);
    if ( (v33 & 0x20000) != 0 )
    {
      v34 = *(_QWORD *)(v30 + 448);
      if ( v34 < v31 )
      {
        v35 = (*(_DWORD *)(v30 + 184) & 0x200) == 0;
        goto LABEL_72;
      }
      if ( *(_QWORD *)(v30 + 40) > v31 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v30 + 272) + 16LL) )
        {
          if ( v31 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v33 & 0x200) != 0 && v34 != 0x7FFFFFFFFFFFFFFFLL )
              v30 = *v17;
            *(_QWORD *)(v30 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v36 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v36 < v34 )
            {
              if ( (v33 & 0x200) != 0 )
                v30 = *v17;
              *(_QWORD *)(v30 + 448) = v36;
            }
          }
          goto LABEL_75;
        }
        if ( (v33 & 0x200) == 0 )
          goto LABEL_74;
        v35 = v34 == v31;
LABEL_72:
        if ( !v35 )
          v30 = *v17;
LABEL_74:
        *(_QWORD *)(v30 + 448) = v31;
      }
    }
LABEL_75:
    *(_QWORD *)(*v17 + 40) = v31;
    goto LABEL_76;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 670273LL);
  return 3221225523LL;
}
