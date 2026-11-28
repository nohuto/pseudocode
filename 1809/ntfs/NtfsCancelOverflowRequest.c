/*
 * XREFs of NtfsCancelOverflowRequest @ 0x1C005A4F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 */

void __fastcall NtfsCancelOverflowRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  bool v5; // r12
  __int64 v6; // rsi
  KIRQL v7; // al
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r9
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]

  v4 = *(_QWORD *)(a2 + 56);
  v5 = ((*(_BYTE *)(v4 + 24) - 2) & 0xEF) != 0;
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v6 = (*(_BYTE *)(v4 + 4) & 1) != 0 ? 5568LL : 5520LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5616));
  NewIrql = v7;
  v8 = (_QWORD *)(v4 + 112);
  v9 = *(_QWORD *)(v4 + 112);
  v10 = *(_QWORD **)(v4 + 120);
  if ( *(_QWORD *)(v9 + 8) != v4 + 112 || (_QWORD *)*v10 != v8 )
    goto LABEL_16;
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  if ( !v5 )
  {
    memset((void *)(v4 + 112), 0, 0x20uLL);
    v11 = (_QWORD *)(a1 + 5552);
    v12 = *(_QWORD *)(a1 + 5552);
    if ( *(_QWORD *)(v12 + 8) == a1 + 5552 )
    {
      *v8 = v12;
      *(_QWORD *)(v4 + 120) = v11;
      *(_QWORD *)(v12 + 8) = v8;
      *v11 = v8;
      *(_BYTE *)(a2 + 68) = 0;
      v7 = NewIrql;
      goto LABEL_7;
    }
LABEL_16:
    __fastfail(3u);
  }
  --*(_DWORD *)(a1 + v6);
LABEL_7:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 5616), v7);
  if ( v5 )
  {
    *(_QWORD *)(v4 + 136) = v4 + 128;
    *(_QWORD *)(v4 + 128) = v4 + 128;
    *(_QWORD *)(v4 + 120) = v4 + 112;
    *v8 = v8;
    if ( *(_DWORD *)(a1 + v6) < (unsigned int)dword_1C0090758 )
      KeSetEvent((PRKEVENT)(v6 + a1 + 8), 0, 0);
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_2326428987_63173820_FeatureDescriptorDetails) )
      *(_QWORD *)(a2 + 56) = 0LL;
    KeEnterCriticalRegion();
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v4, 3221225760LL, 2425585LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(v4, (_IRP *)a2, -1073741536, v13, 0);
    KeLeaveCriticalRegion();
  }
}
