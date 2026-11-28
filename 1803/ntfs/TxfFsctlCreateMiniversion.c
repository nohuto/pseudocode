/*
 * XREFs of TxfFsctlCreateMiniversion @ 0x1C004F080
 * Callers:
 *     TxfFsctl @ 0x1C0130658 (TxfFsctl.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     TxfCurrentWritableVersion @ 0x1C0024300 (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsFlushUserStream @ 0x1C00CAFA8 (NtfsFlushUserStream.c)
 *     TxfReferenceTransaction @ 0x1C0132BBC (TxfReferenceTransaction.c)
 *     TxfCreateTxfVscb @ 0x1C0134AA4 (TxfCreateTxfVscb.c)
 *     TxfDereferenceTransaction @ 0x1C014F194 (TxfDereferenceTransaction.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0158BB0 (TxfSearchAddTxfFcbCleanupList.c)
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
  char v33; // [rsp+50h] [rbp-78h]
  char v34; // [rsp+51h] [rbp-77h]
  char v35; // [rsp+52h] [rbp-76h]
  char v36; // [rsp+53h] [rbp-75h]
  unsigned int v37; // [rsp+54h] [rbp-74h]
  __int64 v38; // [rsp+60h] [rbp-68h] BYREF
  _QWORD *v39; // [rsp+68h] [rbp-60h]
  _QWORD *v40; // [rsp+70h] [rbp-58h]
  __int64 v42; // [rsp+80h] [rbp-48h]
  __int64 v43; // [rsp+88h] [rbp-40h]
  __int64 v44; // [rsp+90h] [rbp-38h]
  __int64 v45; // [rsp+98h] [rbp-30h]
  __int64 TxfVscb; // [rsp+E8h] [rbp+20h]

  v7 = 0LL;
  v36 = 0;
  v33 = 0;
  v34 = 0;
  v39 = 0LL;
  v35 = 0;
  if ( !a4 || a3 < 0xC )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 2692647LL;
      goto LABEL_77;
    }
    return v12;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x2000000) == 0 )
  {
    v9 = *(_QWORD **)(a2 + 24);
    v40 = v9;
    v10 = *(_QWORD *)(a2 + 32);
    v11 = v9[21];
    v43 = v11;
    if ( !*(_QWORD *)(v10 + 80) )
    {
      v12 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 2692673LL;
LABEL_77:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v13);
        return v12;
      }
      return v12;
    }
    if ( !*(_QWORD *)(v11 + 304) )
    {
      v12 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 2692678LL;
        goto LABEL_77;
      }
      return v12;
    }
    v12 = TxfReferenceTransaction(0LL, 1, 0, 0, 0, (__int64)&v38);
    if ( (v12 & 0x80000000) == 0 )
    {
      v36 = 1;
      v15 = v38;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v38 + 24) + 80LL), 1u);
      v42 = *(_QWORD *)(v15 + 40);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 80LL));
      v16 = v9[21];
      if ( *(_QWORD *)(v16 + 104) )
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
        v35 = 1;
      }
      v12 = NtfsFlushUserStream(a1, (_DWORD)v9, 0, 0, 0);
      v37 = v12;
      v14 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 20LL);
      if ( (_DWORD)v14 == -1073741432 || (_DWORD)v14 == -1073741608 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v14, 2692749LL);
        ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL));
      }
      if ( (v12 & 0x80000000) != 0 )
      {
        if ( v12 != -1073741740 )
          goto LABEL_60;
        v12 = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_60;
        v19 = 2692764LL;
        goto LABEL_28;
      }
      NtfsAcquireExclusiveScbEx(a1, (__int64)v9, 0);
      v34 = 1;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 128LL), 1u);
      v14 = 1LL;
      v33 = 1;
      v20 = *(_QWORD *)(*(_QWORD *)(v11 + 304) + 24LL);
      if ( !v20
        || (v21 = *(_QWORD *)(v10 + 80), *(_QWORD *)(v21 + 56) != *(_QWORD *)(v20 + 232))
        || *(_DWORD *)(v21 + 36) )
      {
        v12 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_60;
        v19 = 2692792LL;
        goto LABEL_28;
      }
      v22 = *(_QWORD *)(v9[64] + 56LL);
      if ( !v22 || (*(_DWORD *)(v22 + 8) & 1) != 0 )
      {
        v12 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_60;
        v19 = 2692803LL;
        goto LABEL_28;
      }
      if ( *(_WORD *)(v22 + 304) < 0x3E8u )
      {
        v23 = TxfCurrentWritableVersion(v9[64], 1, 0);
        v44 = v23;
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
            v37 = 0;
            v7 = v23;
          }
        }
        if ( !v7 )
        {
          v26 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(v11 + 304), 1, 0, 0);
          v45 = v26;
          v27 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
          v39 = v27;
          memset(v27, 0, 0x50uLL);
          *((_OWORD *)v27 + 1) = *(_OWORD *)(v11 + 112);
          *((_OWORD *)v27 + 2) = *(_OWORD *)(v11 + 128);
          *((_OWORD *)v27 + 3) = *(_OWORD *)(v11 + 144);
          v27[8] = *(_QWORD *)(v11 + 160);
          *((_DWORD *)v27 + 18) = *(_DWORD *)(v11 + 256);
          *((_WORD *)v27 + 39) |= 8u;
          v29 = *(_QWORD *)(v11 + 304) + 80LL;
          v30 = *(_QWORD *)v29;
          if ( *(_QWORD *)(*(_QWORD *)v29 + 8LL) != v29 )
            __fastfail(3u);
          *v27 = v30;
          v27[1] = v29;
          *(_QWORD *)(v30 + 8) = v27;
          *(_QWORD *)v29 = v27;
          *(_DWORD *)(*(_QWORD *)(v11 + 304) + 4LL) |= 8u;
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
          *(_QWORD *)(TxfVscb + 280) = v42;
          v12 = v37;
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
        v19 = 2692812LL;
LABEL_28:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v19);
      }
    }
LABEL_60:
    if ( v33 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 128LL));
    if ( v34 )
      NtfsReleaseFcbEx(a1, v9[21], 0);
    if ( v35 )
    {
      v31 = v9[21];
      if ( *(_WORD *)v31 != 1794 )
        v31 = *(_QWORD *)(v31 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v31 + 104));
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
    if ( v36 )
    {
      LOBYTE(v14) = 1;
      TxfDereferenceTransaction(&v38, v14);
    }
    return v12;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2692656LL);
  return 3221225634LL;
}
