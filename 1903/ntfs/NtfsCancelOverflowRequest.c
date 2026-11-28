/*
 * XREFs of NtfsCancelOverflowRequest @ 0x1C005A9A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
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
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]

  v4 = *(_QWORD *)(a2 + 56);
  v5 = ((*(_BYTE *)(v4 + 24) - 2) & 0xEF) != 0;
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v6 = (*(_BYTE *)(v4 + 4) & 1) != 0 ? 5584LL : 5536LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5632));
  NewIrql = v7;
  v8 = (_QWORD *)(v4 + 144);
  v9 = *(_QWORD *)(v4 + 144);
  v10 = *(_QWORD **)(v4 + 152);
  if ( *(_QWORD *)(v9 + 8) != v4 + 144 || (_QWORD *)*v10 != v8 )
    __fastfail(3u);
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  if ( v5 )
  {
    --*(_DWORD *)(a1 + v6);
  }
  else
  {
    memset((void *)(v4 + 144), 0, 0x20uLL);
    v11 = (_QWORD *)(a1 + 5568);
    v12 = *(_QWORD *)(a1 + 5568);
    if ( *(_QWORD *)(v12 + 8) != a1 + 5568 )
      __fastfail(3u);
    *v8 = v12;
    *(_QWORD *)(v4 + 152) = v11;
    *(_QWORD *)(v12 + 8) = v8;
    *v11 = v8;
    *(_BYTE *)(a2 + 68) = 0;
    v7 = NewIrql;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 5632), v7);
  if ( v5 )
  {
    *(_QWORD *)(v4 + 168) = v4 + 160;
    *(_QWORD *)(v4 + 160) = v4 + 160;
    *(_QWORD *)(v4 + 152) = v4 + 144;
    *v8 = v8;
    if ( *(_DWORD *)(a1 + v6) < (unsigned int)dword_1C008F650 )
      KeSetEvent((PRKEVENT)(v6 + a1 + 8), 0, 0);
    KeEnterCriticalRegion();
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v4, 3221225760LL, 2425575LL);
    NtfsExtendedCompleteRequestInternal(v4, (_IRP *)a2, -1073741536, 1u, 0);
    KeLeaveCriticalRegion();
  }
}
