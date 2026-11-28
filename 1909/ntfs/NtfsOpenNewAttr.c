/*
 * XREFs of NtfsOpenNewAttr @ 0x1C00D42F8
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00CDDB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C000D474 (NtfsCleanupTransaction.c)
 *     TxfCurrentWritableVersion @ 0x1C0016470 (TxfCurrentWritableVersion.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002F6DF (_local_unwind_0.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsOpenAttribute @ 0x1C00D09A0 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttribute @ 0x1C00E4E10 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     TxfDereferenceTxfVscb @ 0x1C0149C38 (TxfDereferenceTxfVscb.c)
 *     TxfWriteAttributeLogRecord @ 0x1C02330EC (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsOpenNewAttr(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        _WORD *a6,
        int a7,
        int a8,
        int a9,
        char *a10,
        __int64 a11)
{
  __int64 v11; // r12
  char *v15; // rax
  __int64 Scb; // rax
  _QWORD *v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // r8
  __int16 v20; // ax
  int v21; // r9d
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // edi
  int v25; // r8d
  int v26; // r9d
  volatile signed __int32 *v27; // rax
  __int16 v28; // r9
  char v29; // al
  __int64 v30; // rcx
  __int16 v31; // ax
  __int64 v32; // rdx
  __int64 v33; // rdi
  int v34; // r8d
  __int64 v35; // rax
  _QWORD *v36; // rax
  int v37; // ecx
  signed __int64 v38; // rdx
  bool v39; // zf
  signed __int64 v40; // r14
  __int64 v41; // rcx
  _QWORD *v42; // rdx
  signed __int64 v43; // r10
  signed __int64 v44; // rcx
  bool v45; // zf
  signed __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rdx
  _DWORD v50[10]; // [rsp+0h] [rbp-158h] BYREF
  char v51; // [rsp+80h] [rbp-D8h]
  char v52; // [rsp+81h] [rbp-D7h] BYREF
  int v53; // [rsp+84h] [rbp-D4h]
  char v54[8]; // [rsp+88h] [rbp-D0h] BYREF
  volatile signed __int32 *v55; // [rsp+90h] [rbp-C8h]
  char *v56; // [rsp+98h] [rbp-C0h]
  __int64 v57; // [rsp+A0h] [rbp-B8h]
  _QWORD v58[22]; // [rsp+A8h] [rbp-B0h] BYREF

  v58[1] = v50;
  v11 = a4;
  v52 = 1;
  if ( *a6 <= 0x1FEu )
  {
    v15 = &v52;
    if ( a10 )
      v15 = a10;
    v56 = v15;
    memset(&v58[3], 0, 0x58uLL);
    if ( (*(_DWORD *)(a1 + 428) & 2) == 0
      && (v53 = TxfOpenFileProcessing(a1, v11, 0LL, a3, 2, 0, *(_QWORD *)(*(_QWORD *)(a11 + 176) + 48LL), a11, 0LL)) != 0 )
    {
      local_unwind_0();
    }
    else if ( (*(_DWORD *)(*(_QWORD *)(v11 + 96) + 24LL) & 0x40000) == 0 )
    {
      goto LABEL_7;
    }
    if ( (*(_DWORD *)(v11 + 176) & 0x4A00) != 0 )
    {
      v24 = -1073740646;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 669978LL);
      v53 = -1073740646;
      goto LABEL_117;
    }
LABEL_7:
    Scb = NtfsCreateScb(a1, v11, a7, (_DWORD)a6, 0, 0LL, (__int64)v54);
    v17 = (_QWORD *)(a11 + 104);
    *(_QWORD *)(a11 + 104) = Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x228) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(*v17 + 184LL), 0xFFFFFDD7);
    if ( (*(_DWORD *)(v11 + 176) & 0x4000) != 0 && (dword_1C008F2B4 & 3) == 1 )
      *(_DWORD *)(*(_QWORD *)(a11 + 176) + 16LL) |= 0x8000u;
    v51 = 0;
    v18 = *(_QWORD *)(a2 + 88);
    v57 = v18;
    v19 = *(_QWORD *)(a11 + 224);
    if ( v19 )
    {
      v28 = *(_WORD *)(v19 + 2);
      if ( (v28 & 1) != 0
        || (v28 & 0x40) != 0
        && (*(_DWORD *)(v19 + 56) & 0x200) != 0
        && (*(_WORD *)(*(_QWORD *)(a11 + 176) + 24LL) & 0x200) != 0 )
      {
        v29 = v51;
        if ( (*(_DWORD *)(*(_QWORD *)(v11 + 96) + 24LL) & 0x40000) == 0 )
          v29 = 1;
        v51 = v29;
      }
      if ( (v28 & 4) != 0 )
      {
        if ( *(_QWORD *)(v19 + 16) > v18 )
          v18 = *(_QWORD *)(v19 + 16);
        v57 = v18;
      }
    }
    if ( v51 )
      v20 = 0x8000;
    else
      v20 = 0;
    NtfsCreateAttribute(a1, a3, v18, (__int64)v56, 0, v20, 0LL);
    v22 = *(_QWORD *)(a11 + 224);
    if ( !v22 )
      goto LABEL_14;
    v30 = *(_QWORD *)(a11 + 224);
    if ( (*(_BYTE *)(v22 + 2) & 1) != 0 && v51 )
    {
      *(_WORD *)(v22 + 4) |= 1u;
      v30 = *(_QWORD *)(a11 + 224);
    }
    v31 = *(_WORD *)(v30 + 2);
    if ( (v31 & 4) == 0 )
      goto LABEL_14;
    v32 = *v17;
    v33 = *(_QWORD *)(v30 + 16);
    if ( *(_QWORD *)(*v17 + 24LL) < v33 )
    {
      if ( (v31 & 0x100) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226651LL, 670118LL);
        NtfsRaiseStatusInternal(a1, -1073740645, 0, 0, 670118LL);
      }
      goto LABEL_14;
    }
    if ( v33 <= 0 )
    {
LABEL_108:
      *(_WORD *)(*(_QWORD *)(a11 + 224) + 4LL) |= 4u;
      v47 = *(_QWORD *)(a11 + 224);
      if ( (*(_BYTE *)(v47 + 2) & 8) != 0 )
        *(_WORD *)(v47 + 4) |= 8u;
LABEL_14:
      *(_DWORD *)(a1 + 428) |= 4u;
      v23 = a9 | (*(_DWORD *)(a11 + 156) >> 3) & 8u;
      v24 = NtfsOpenAttribute(
              a1,
              *(_QWORD *)(a11 + 176),
              v23,
              a3,
              v11,
              a5,
              (__int64)a6,
              a7,
              *(_DWORD *)(v11 + 20) == 0 ? 2 : 0,
              2,
              a8,
              v23,
              0LL,
              (__int64 *)(a11 + 104),
              a11,
              (__int64 *)(a11 + 112));
      v53 = v24;
      if ( v24 >= 0 )
      {
        NtfsUpdateScbFromAttribute(a1, *v17, 0LL);
        if ( (*(_DWORD *)(*v17 + 184LL) & 1) == 0 )
          _InterlockedOr((volatile signed __int32 *)(*v17 + 184LL), 1u);
        FsRtlAcquireHeaderMutex(*v17 + 104LL, *v17 + 144LL);
        *(_DWORD *)(*v17 + 496LL) |= 0x200u;
        if ( (*(_WORD *)(*(_QWORD *)(a11 + 176) + 24LL) & 0x100) != 0 )
        {
          *(_DWORD *)(*v17 + 496LL) |= 0x100u;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a11 + 176) + 48LL) + 80LL) |= 0x8000u;
        }
        FsRtlReleaseHeaderMutex(*v17 + 104LL, *v17 + 144LL);
        if ( *(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 2) == 0 )
        {
          v55 = 0LL;
          v58[0] = TxfWriteAttributeLogRecord(
                     a1,
                     v11,
                     *(_DWORD *)(*v17 + 240LL),
                     *(_DWORD *)v17 + 248,
                     0LL,
                     0,
                     1,
                     1,
                     17);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v11,
            v25,
            v26,
            v50[8],
            0,
            ((*(_DWORD *)(v11 + 4) >> 20) & 1) == 0,
            (__int64)v58,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v27 = (volatile signed __int32 *)TxfCurrentWritableVersion(*(_QWORD *)(*v17 + 512LL), 0, 1);
          v55 = v27;
          if ( v27 )
          {
            _InterlockedOr(v27 + 2, 4u);
            v27 = v55;
          }
          if ( v27 )
            TxfDereferenceTxfVscb((PVOID)v27);
          *(_DWORD *)(*(_QWORD *)(*v17 + 512LL) + 24LL) |= 1u;
          NtfsCleanupTransaction(a1, 0, 1);
          NtfsCheckpointCurrentTransaction(a1, v48);
        }
        *(_QWORD *)(a2 + 56) = 2LL;
        v24 = v53;
      }
LABEL_117:
      if ( v58[5] )
        CcUnpinData((PVOID)v58[5]);
      if ( v58[8] )
        CcUnpinData((PVOID)v58[8]);
      if ( v58[12] )
        CcUnpinData((PVOID)v58[12]);
      return (unsigned int)v24;
    }
    v34 = *(_DWORD *)(v32 + 184);
    v35 = v30;
    if ( (v34 & 0x20000) == 0 || *(_QWORD *)(v32 + 32) >= v33 )
      goto LABEL_82;
    if ( v33 >= *(_QWORD *)(v32 + 448) )
      v33 = *(_QWORD *)(v32 + 448);
    v35 = v30;
    if ( v33 <= *(_QWORD *)(v32 + 40) )
    {
LABEL_82:
      *(_QWORD *)(*v17 + 32LL) = *(_QWORD *)(v35 + 16);
      *(_DWORD *)(a11 + 196) |= 2u;
      v41 = *(_QWORD *)(a11 + 224);
      if ( (*(_BYTE *)(v41 + 2) & 8) == 0 || *(__int64 *)(v41 + 24) <= 0 )
      {
LABEL_107:
        LOBYTE(v21) = 1;
        NtfsWriteFileSizes(a1, *v17, 0, v21, *v56, 0);
        v11 = a4;
        goto LABEL_108;
      }
      if ( (*(_DWORD *)(*v17 + 184LL) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 670086LL);
      v42 = (_QWORD *)*v17;
      v21 = *(_DWORD *)(*v17 + 184LL);
      if ( (v21 & 0x20000) == 0 )
      {
LABEL_105:
        *(_QWORD *)(*v17 + 40LL) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL);
        if ( !v51 )
          *(_DWORD *)(a11 + 196) |= 1u;
        goto LABEL_107;
      }
      v43 = v42[56];
      v44 = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL);
      if ( v43 >= v44 )
      {
        if ( v42[5] <= v44 )
          goto LABEL_105;
        if ( *(_QWORD *)(v42[34] + 16LL) && v44 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v46 = (v44 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v46 < v43 )
          {
            if ( (v21 & 0x200) != 0 && v43 != v46 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 670086LL);
            *(_QWORD *)(*v17 + 448LL) = (*(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          }
          goto LABEL_105;
        }
        if ( (v21 & 0x200) == 0 )
          goto LABEL_104;
        v45 = v43 == v44;
      }
      else
      {
        v45 = (*(_DWORD *)(*v17 + 184LL) & 0x200) == 0;
      }
      if ( !v45 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 670086LL);
LABEL_104:
      *(_QWORD *)(*v17 + 448LL) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL);
      goto LABEL_105;
    }
    if ( (v34 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 670079LL);
    v36 = (_QWORD *)*v17;
    v37 = *(_DWORD *)(*v17 + 184LL);
    if ( (v37 & 0x20000) != 0 )
    {
      v38 = v36[56];
      if ( v38 < v33 )
      {
        v39 = (*(_DWORD *)(*v17 + 184LL) & 0x200) == 0;
        goto LABEL_77;
      }
      if ( v36[5] > v33 )
      {
        if ( *(_QWORD *)(v36[34] + 16LL) )
        {
          if ( v33 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v37 & 0x200) != 0 && v38 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 670079LL);
            *(_QWORD *)(*v17 + 448LL) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v40 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v40 < v38 )
            {
              if ( (v37 & 0x200) != 0 && v38 != v40 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 670079LL);
              *(_QWORD *)(*v17 + 448LL) = v40;
            }
          }
          goto LABEL_81;
        }
        if ( (v37 & 0x200) == 0 )
          goto LABEL_80;
        v39 = v38 == v33;
LABEL_77:
        if ( !v39 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 670079LL);
LABEL_80:
        *(_QWORD *)(*v17 + 448LL) = v33;
      }
    }
LABEL_81:
    *(_QWORD *)(*v17 + 40LL) = v33;
    v35 = *(_QWORD *)(a11 + 224);
    goto LABEL_82;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 669923LL);
  return 3221225523LL;
}
