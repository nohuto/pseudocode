/*
 * XREFs of TxfFsctlCreateMiniversion @ 0x1C00533F4
 * Callers:
 *     TxfFsctl @ 0x1C00DB49C (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     TxfCurrentWritableVersion @ 0x1C0007488 (TxfCurrentWritableVersion.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C00D8EA8 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfReferenceTransaction @ 0x1C00D91B0 (TxfReferenceTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C00E0570 (TxfDereferenceTransaction.c)
 *     NtfsFlushUserStream @ 0x1C012B9D0 (NtfsFlushUserStream.c)
 *     TxfCreateTxfVscb @ 0x1C014A14C (TxfCreateTxfVscb.c)
 */

__int64 __fastcall TxfFsctlCreateMiniversion(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  __int64 v7; // r13
  _QWORD *v9; // rsi
  __int64 v10; // r14
  __int64 v11; // r15
  unsigned int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rdx
  unsigned int i; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r14
  BOOLEAN j; // dl
  __int64 v25; // rcx
  __int64 v26; // r14
  _QWORD *v27; // rbx
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  unsigned int k; // ecx
  int v33; // [rsp+20h] [rbp-A8h]
  char v34; // [rsp+50h] [rbp-78h]
  char v35; // [rsp+51h] [rbp-77h]
  char v36; // [rsp+52h] [rbp-76h]
  char v37; // [rsp+53h] [rbp-75h]
  unsigned int v38; // [rsp+54h] [rbp-74h]
  __int64 v39; // [rsp+60h] [rbp-68h] BYREF
  _QWORD *v40; // [rsp+68h] [rbp-60h]
  _QWORD *v41; // [rsp+70h] [rbp-58h]
  __int64 v43; // [rsp+80h] [rbp-48h]
  __int64 v44; // [rsp+88h] [rbp-40h]
  __int64 v45; // [rsp+90h] [rbp-38h]
  __int64 v46; // [rsp+98h] [rbp-30h]
  __int64 TxfVscb; // [rsp+E8h] [rbp+20h]

  v7 = 0LL;
  v37 = 0;
  v34 = 0;
  v35 = 0;
  v40 = 0LL;
  v36 = 0;
  if ( !a4 || a3 < 0xC )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 2692655LL;
      goto LABEL_77;
    }
    return v12;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) == 0 )
  {
    v9 = *(_QWORD **)(a2 + 24);
    v41 = v9;
    v10 = *(_QWORD *)(a2 + 32);
    v11 = v9[21];
    v44 = v11;
    if ( !*(_QWORD *)(v10 + 80) )
    {
      v12 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 2692681LL;
LABEL_77:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v13);
        return v12;
      }
      return v12;
    }
    if ( !*(_QWORD *)(v11 + 320) )
    {
      v12 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 2692686LL;
        goto LABEL_77;
      }
      return v12;
    }
    v12 = TxfReferenceTransaction(0LL, 1, 0, 0, 0, (__int64)&v39);
    if ( (v12 & 0x80000000) == 0 )
    {
      v37 = 1;
      v15 = v39;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v39 + 24) + 80LL), 1u);
      v43 = *(_QWORD *)(v15 + 40);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 80LL));
      v16 = v9[21];
      if ( *(_QWORD *)(v16 + 112) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v16, 1u);
        for ( i = 0; i < 2; ++i )
        {
          v18 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v18 || v18 == v9[21] )
          {
            *(_QWORD *)(a1 + 8LL * i + 40) = v9[21];
            break;
          }
        }
        v36 = 1;
      }
      LOBYTE(v33) = 0;
      v12 = NtfsFlushUserStream(a1, v9, 0LL, 0LL, v33);
      v38 = v12;
      v14 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 16LL);
      if ( (_DWORD)v14 == -1073741432 || (_DWORD)v14 == -1073741608 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v14, 2692757LL);
        ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL));
      }
      if ( (v12 & 0x80000000) != 0 )
      {
        if ( v12 != -1073741740 )
          goto LABEL_60;
        v12 = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_60;
        v19 = 2692772LL;
        goto LABEL_28;
      }
      NtfsAcquireExclusiveScbEx(a1, (__int64)v9, 0);
      v35 = 1;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 320) + 136LL), 1u);
      v14 = 1LL;
      v34 = 1;
      v20 = *(_QWORD *)(*(_QWORD *)(v11 + 320) + 24LL);
      if ( !v20
        || (v21 = *(_QWORD *)(v10 + 80), *(_QWORD *)(v21 + 56) != *(_QWORD *)(v20 + 232))
        || *(_DWORD *)(v21 + 36) )
      {
        v12 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_60;
        v19 = 2692800LL;
        goto LABEL_28;
      }
      v22 = *(_QWORD *)(v9[64] + 56LL);
      if ( !v22 || (*(_DWORD *)(v22 + 8) & 1) != 0 )
      {
        v12 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_60;
        v19 = 2692811LL;
        goto LABEL_28;
      }
      if ( *(_WORD *)(v22 + 304) < 0x3E8u )
      {
        v23 = TxfCurrentWritableVersion(v9[64], 1, 0);
        v45 = v23;
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v23 + 256));
        for ( j = 1; RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v23 + 152), j); j = 0 )
          ;
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v23 + 256));
        if ( !*(_QWORD *)(v23 + 120) && *(_QWORD *)(v23 + 48) == v23 + 48 && (*(_DWORD *)(v23 + 8) & 0x10000) != 0 )
        {
          v25 = *(_QWORD *)(v23 + 264);
          if ( *(_QWORD *)(v25 + 16) == v9[5] && *(_QWORD *)(v25 + 8) == v9[4] && *(_WORD *)(v23 + 304) )
          {
            v12 = 0;
            v38 = 0;
            v7 = v23;
          }
        }
        if ( !v7 )
        {
          v26 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(v11 + 320), 1, 0, 0);
          v46 = v26;
          v27 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
          v40 = v27;
          memset(v27, 0, 0x50uLL);
          *((_OWORD *)v27 + 1) = *(_OWORD *)(v11 + 128);
          *((_OWORD *)v27 + 2) = *(_OWORD *)(v11 + 144);
          *((_OWORD *)v27 + 3) = *(_OWORD *)(v11 + 160);
          v27[8] = *(_QWORD *)(v11 + 176);
          *((_DWORD *)v27 + 18) = *(_DWORD *)(v11 + 272);
          *((_WORD *)v27 + 39) |= 8u;
          v29 = *(_QWORD *)(v11 + 320) + 88LL;
          v30 = *(_QWORD *)v29;
          if ( *(_QWORD *)(*(_QWORD *)v29 + 8LL) != v29 )
            __fastfail(3u);
          *v27 = v30;
          v27[1] = v29;
          *(_QWORD *)(v30 + 8) = v27;
          *(_QWORD *)v29 = v27;
          *(_DWORD *)(*(_QWORD *)(v11 + 320) + 4LL) |= 8u;
          LOBYTE(v28) = 1;
          TxfVscb = TxfCreateTxfVscb(a1, v9, 1LL, v28);
          *(_QWORD *)(v26 + 24) = TxfVscb;
          *(_DWORD *)(v26 + 16) |= 0x400u;
          _InterlockedOr((volatile signed __int32 *)(TxfVscb + 8), 0x8002u);
          _InterlockedAdd((volatile signed __int32 *)(TxfVscb + 4), 1u);
          *(_WORD *)(TxfVscb + 304) = *(_WORD *)(*(_QWORD *)(TxfVscb + 32) + 304LL) + 1;
          _InterlockedOr((volatile signed __int32 *)(TxfVscb + 8), *(_DWORD *)(*(_QWORD *)(TxfVscb + 32) + 8LL) & 0x100);
          _InterlockedOr((volatile signed __int32 *)(TxfVscb + 8), 0x400u);
          v7 = TxfVscb;
          *(_QWORD *)(TxfVscb + 280) = v43;
          v12 = v38;
        }
        v14 = 12LL;
        *(_DWORD *)a4 = 786433;
        *(_WORD *)(a4 + 8) = *(_WORD *)(v7 + 304);
        *(_DWORD *)(a4 + 4) = *(_DWORD *)(*(_QWORD *)(v7 + 16) + 40LL);
        *a5 = 12;
        goto LABEL_60;
      }
      v12 = -1072103386;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 2692820LL;
LABEL_28:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v19);
      }
    }
LABEL_60:
    if ( v34 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 320) + 136LL));
    if ( v35 )
      NtfsReleaseFcbEx(a1, v9[21], 0);
    if ( v36 )
    {
      v31 = v9[21];
      if ( *(_WORD *)v31 != 1794 )
        v31 = *(_QWORD *)(v31 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v31 + 112));
      if ( a1 )
      {
        for ( k = 0; k < 2; ++k )
        {
          v14 = k;
          if ( *(_QWORD *)(a1 + 8LL * k + 40) == v9[21] )
            *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
        }
      }
    }
    if ( v37 )
    {
      LOBYTE(v14) = 1;
      TxfDereferenceTransaction(&v39, v14);
    }
    return v12;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2692664LL);
  return 3221225634LL;
}
