/*
 * XREFs of NtfsOpenNewAttr @ 0x1C00DC16C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x1C000D408 (NtfsCleanupTransaction.c)
 *     TxfCurrentWritableVersion @ 0x1C0024300 (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002CEAF (_local_unwind_0.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateAttribute @ 0x1C00DE514 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsOpenAttribute @ 0x1C00F7700 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     TxfDereferenceTxfVscb @ 0x1C012DA84 (TxfDereferenceTxfVscb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FF86C (TxfWriteAttributeLogRecord.c)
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
  int v12; // r15d
  char *v14; // rdi
  __int64 Scb; // rax
  __int64 *v16; // r15
  __int64 v17; // rdx
  __int64 v18; // r8
  __int16 v19; // ax
  __int64 v20; // rcx
  int v21; // r8d
  int v22; // edi
  int v23; // r8d
  int v24; // r9d
  volatile signed __int32 *v25; // rax
  __int16 v26; // r9
  __int64 v27; // rdx
  __int16 v28; // ax
  __int64 v29; // rcx
  __int64 v30; // rdi
  int v31; // r8d
  __int64 v32; // rax
  _QWORD *v33; // rax
  int v34; // ecx
  signed __int64 v35; // rdx
  bool v36; // zf
  signed __int64 v37; // rsi
  __int64 v38; // rcx
  _QWORD *v39; // r9
  int v40; // edx
  signed __int64 v41; // r10
  signed __int64 v42; // rcx
  bool v43; // zf
  signed __int64 v44; // rcx
  __int64 v45; // rcx
  _DWORD v47[10]; // [rsp+0h] [rbp-158h] BYREF
  bool v48; // [rsp+80h] [rbp-D8h]
  char v49; // [rsp+81h] [rbp-D7h] BYREF
  int v50; // [rsp+84h] [rbp-D4h]
  char v51[8]; // [rsp+88h] [rbp-D0h] BYREF
  volatile signed __int32 *v52; // [rsp+90h] [rbp-C8h]
  __int64 v53; // [rsp+98h] [rbp-C0h]
  char *v54; // [rsp+A0h] [rbp-B8h]
  _QWORD v55[22]; // [rsp+A8h] [rbp-B0h] BYREF

  v55[1] = v47;
  v11 = a4;
  v12 = a3;
  v49 = 1;
  if ( *a6 <= 0x1FEu )
  {
    v14 = &v49;
    if ( a10 )
      v14 = a10;
    v54 = v14;
    memset(&v55[3], 0, 0x58uLL);
    if ( (*(_DWORD *)(a1 + 396) & 2) == 0
      && (v50 = TxfOpenFileProcessing(a1, v11, 0, v12, 2, 0, *(_QWORD *)(*(_QWORD *)(a11 + 160) + 48LL), a11, 0LL)) != 0 )
    {
      local_unwind_0();
    }
    else if ( (*(_DWORD *)(*(_QWORD *)(v11 + 88) + 24LL) & 0x40000) == 0 )
    {
      goto LABEL_7;
    }
    if ( (*(_DWORD *)(v11 + 160) & 0x4A00) != 0 )
    {
      v22 = -1073740646;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 669369LL);
      v50 = -1073740646;
      goto LABEL_108;
    }
LABEL_7:
    Scb = NtfsCreateScb(a1, v11, a7, (_DWORD)a6, 0, 0LL, (__int64)v51);
    v16 = (__int64 *)(a11 + 88);
    *(_QWORD *)(a11 + 88) = Scb;
    _InterlockedAnd((volatile signed __int32 *)(Scb + 184), 0xFFFFFDD7);
    if ( (*(_DWORD *)(v11 + 160) & 0x4000) != 0 && (dword_1C0087274 & 3) == 1 )
      *(_DWORD *)(*(_QWORD *)(a11 + 160) + 16LL) |= 0x8000u;
    v48 = 0;
    v17 = *(_QWORD *)(a2 + 88);
    v53 = v17;
    v18 = *(_QWORD *)(a11 + 200);
    if ( v18 )
    {
      v26 = *(_WORD *)(v18 + 2);
      if ( (v26 & 1) != 0 )
        v48 = (*(_DWORD *)(*(_QWORD *)(v11 + 88) + 24LL) & 0x40000) == 0;
      if ( (v26 & 4) != 0 )
      {
        if ( *(_QWORD *)(v18 + 16) > v17 )
          v17 = *(_QWORD *)(v18 + 16);
        v53 = v17;
      }
    }
    if ( v48 )
      v19 = 0x8000;
    else
      v19 = 0;
    NtfsCreateAttribute(a1, a3, v17, (__int64)v14, 0, v19, 0LL);
    v20 = *(_QWORD *)(a11 + 200);
    if ( !v20 )
      goto LABEL_12;
    v27 = *(_QWORD *)(a11 + 200);
    if ( (*(_BYTE *)(v20 + 2) & 1) != 0 && v48 )
    {
      *(_WORD *)(v20 + 4) |= 1u;
      v27 = *(_QWORD *)(a11 + 200);
    }
    v28 = *(_WORD *)(v27 + 2);
    if ( (v28 & 4) == 0 )
      goto LABEL_12;
    v29 = *v16;
    v30 = *(_QWORD *)(v27 + 16);
    if ( *(_QWORD *)(*v16 + 24) < v30 )
    {
      if ( (v28 & 0x100) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226651LL, 669505LL);
        NtfsRaiseStatusInternal(a1, -1073740645, 0, 0, 669505LL);
      }
      goto LABEL_12;
    }
    if ( v30 <= 0 )
    {
LABEL_99:
      *(_WORD *)(*(_QWORD *)(a11 + 200) + 4LL) |= 4u;
      v45 = *(_QWORD *)(a11 + 200);
      if ( (*(_BYTE *)(v45 + 2) & 8) != 0 )
        *(_WORD *)(v45 + 4) |= 8u;
LABEL_12:
      *(_DWORD *)(a1 + 396) |= 4u;
      v21 = a9 | (*(_DWORD *)(a11 + 140) >> 3) & 8;
      v22 = NtfsOpenAttribute(
              a1,
              *(_QWORD *)(a11 + 160),
              v21,
              a3,
              v11,
              a5,
              (__int64)a6,
              a7,
              *(_DWORD *)(v11 + 20) == 0 ? 2 : 0,
              2,
              a8,
              v21,
              0LL,
              a11 + 88,
              a11,
              a11 + 96);
      v50 = v22;
      if ( v22 >= 0 )
      {
        NtfsUpdateScbFromAttribute(a1, *v16, 0LL);
        _InterlockedOr((volatile signed __int32 *)(*v16 + 184), 1u);
        FsRtlAcquireHeaderMutex(*v16 + 104, *v16 + 144);
        *(_DWORD *)(*v16 + 496) |= 0x200u;
        if ( (*(_WORD *)(*(_QWORD *)(a11 + 160) + 24LL) & 0x100) != 0 )
        {
          *(_DWORD *)(*v16 + 496) |= 0x100u;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a11 + 160) + 48LL) + 80LL) |= 0x8000u;
        }
        FsRtlReleaseHeaderMutex(*v16 + 104, *v16 + 144);
        if ( *(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 2) == 0 )
        {
          v52 = 0LL;
          v55[0] = TxfWriteAttributeLogRecord(a1, v11, *(_DWORD *)(*v16 + 240), *(_DWORD *)v16 + 248, 0LL, 0, 1, 1, 17);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v11,
            v23,
            v24,
            v47[8],
            0,
            ((*(_DWORD *)(v11 + 4) >> 20) & 1) == 0,
            (__int64)v55,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v25 = (volatile signed __int32 *)TxfCurrentWritableVersion(*(_QWORD *)(*v16 + 512), 0, 1);
          v52 = v25;
          if ( v25 )
          {
            _InterlockedOr(v25 + 2, 4u);
            v25 = v52;
          }
          if ( v25 )
            TxfDereferenceTxfVscb((PVOID)v25);
          *(_DWORD *)(*(_QWORD *)(*v16 + 512) + 24LL) |= 1u;
          NtfsCleanupTransaction(a1, 0, 1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_QWORD *)(a2 + 56) = 2LL;
        v22 = v50;
      }
LABEL_108:
      if ( v55[5] )
        CcUnpinData((PVOID)v55[5]);
      if ( v55[8] )
        CcUnpinData((PVOID)v55[8]);
      if ( v55[12] )
        CcUnpinData((PVOID)v55[12]);
      return (unsigned int)v22;
    }
    v31 = *(_DWORD *)(v29 + 184);
    v32 = v27;
    if ( (v31 & 0x20000) == 0 || *(_QWORD *)(v29 + 32) >= v30 )
      goto LABEL_73;
    if ( v30 >= *(_QWORD *)(v29 + 448) )
      v30 = *(_QWORD *)(v29 + 448);
    v32 = v27;
    if ( v30 <= *(_QWORD *)(v29 + 40) )
    {
LABEL_73:
      *(_QWORD *)(*v16 + 32) = *(_QWORD *)(v32 + 16);
      *(_DWORD *)(a11 + 180) |= 2u;
      v38 = *(_QWORD *)(a11 + 200);
      if ( (*(_BYTE *)(v38 + 2) & 8) == 0 || *(__int64 *)(v38 + 24) <= 0 )
      {
LABEL_98:
        NtfsWriteFileSizes(a1, *v16, 0LL, 1, *v54, 0);
        v11 = a4;
        goto LABEL_99;
      }
      if ( (*(_DWORD *)(*v16 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 669473LL);
      v39 = (_QWORD *)*v16;
      v40 = *(_DWORD *)(*v16 + 184);
      if ( (v40 & 0x20000) == 0 )
      {
LABEL_96:
        *(_QWORD *)(*v16 + 40) = *(_QWORD *)(*(_QWORD *)(a11 + 200) + 24LL);
        if ( !v48 )
          *(_DWORD *)(a11 + 180) |= 1u;
        goto LABEL_98;
      }
      v41 = v39[56];
      v42 = *(_QWORD *)(*(_QWORD *)(a11 + 200) + 24LL);
      if ( v41 >= v42 )
      {
        if ( v39[5] <= v42 )
          goto LABEL_96;
        if ( *(_QWORD *)(v39[34] + 16LL) && v42 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v44 = (v42 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v44 < v41 )
          {
            if ( (v40 & 0x200) != 0 && v41 != v44 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 669473LL);
            *(_QWORD *)(*v16 + 448) = (*(_QWORD *)(*(_QWORD *)(a11 + 200) + 24LL) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          }
          goto LABEL_96;
        }
        if ( (v40 & 0x200) == 0 )
          goto LABEL_95;
        v43 = v41 == v42;
      }
      else
      {
        v43 = (*(_DWORD *)(*v16 + 184) & 0x200) == 0;
      }
      if ( !v43 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 669473LL);
LABEL_95:
      *(_QWORD *)(*v16 + 448) = *(_QWORD *)(*(_QWORD *)(a11 + 200) + 24LL);
      goto LABEL_96;
    }
    if ( (v31 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 669466LL);
    v33 = (_QWORD *)*v16;
    v34 = *(_DWORD *)(*v16 + 184);
    if ( (v34 & 0x20000) != 0 )
    {
      v35 = v33[56];
      if ( v35 < v30 )
      {
        v36 = (*(_DWORD *)(*v16 + 184) & 0x200) == 0;
        goto LABEL_68;
      }
      if ( v33[5] > v30 )
      {
        if ( *(_QWORD *)(v33[34] + 16LL) )
        {
          if ( v30 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v34 & 0x200) != 0 && v35 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 669466LL);
            *(_QWORD *)(*v16 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v37 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v37 < v35 )
            {
              if ( (v34 & 0x200) != 0 && v35 != v37 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 669466LL);
              *(_QWORD *)(*v16 + 448) = v37;
            }
          }
          goto LABEL_72;
        }
        if ( (v34 & 0x200) == 0 )
          goto LABEL_71;
        v36 = v35 == v30;
LABEL_68:
        if ( !v36 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 669466LL);
LABEL_71:
        *(_QWORD *)(*v16 + 448) = v30;
      }
    }
LABEL_72:
    *(_QWORD *)(*v16 + 40) = v30;
    v32 = *(_QWORD *)(a11 + 200);
    goto LABEL_73;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 669314LL);
  return 3221225523LL;
}
