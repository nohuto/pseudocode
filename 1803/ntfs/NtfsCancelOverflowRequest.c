/*
 * XREFs of NtfsCancelOverflowRequest @ 0x1C00555C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

void __fastcall NtfsCancelOverflowRequest(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  bool v4; // r15
  __int64 v5; // r13
  __int64 v6; // rdi
  KIRQL v7; // al
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r9
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]

  v3 = *(_QWORD *)(a2 + 56);
  v4 = ((*(_BYTE *)(v3 + 28) - 2) & 0xEF) != 0;
  v5 = a1 + 336;
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v6 = v5 + ((*(_BYTE *)(v3 + 4) & 1) != 0 ? 4952LL : 4904LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 5000));
  NewIrql = v7;
  v8 = (_QWORD *)(v3 + 112);
  v9 = *(_QWORD *)(v3 + 112);
  v10 = *(_QWORD **)(v3 + 120);
  if ( *(_QWORD *)(v9 + 8) != v3 + 112 || (_QWORD *)*v10 != v8 )
    __fastfail(3u);
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  if ( v4 )
  {
    --*(_DWORD *)v6;
  }
  else
  {
    memset((void *)(v3 + 112), 0, 0x20uLL);
    v11 = (_QWORD *)(v5 + 4936);
    v12 = *(_QWORD *)(v5 + 4936);
    if ( *(_QWORD *)(v12 + 8) != v5 + 4936 )
      __fastfail(3u);
    *v8 = v12;
    *(_QWORD *)(v3 + 120) = v11;
    *(_QWORD *)(v12 + 8) = v8;
    *v11 = v8;
    *(_BYTE *)(a2 + 68) = 0;
    v7 = NewIrql;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 5000), v7);
  if ( v4 )
  {
    *(_QWORD *)(v3 + 136) = v3 + 128;
    *(_QWORD *)(v3 + 128) = v3 + 128;
    *(_QWORD *)(v3 + 120) = v3 + 112;
    *v8 = v8;
    if ( *(_DWORD *)v6 < (unsigned int)dword_1C0087610 )
      KeSetEvent((PRKEVENT)(v6 + 8), 0, 0);
    KeEnterCriticalRegion();
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 3221225760LL, 2425575LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(v3, a2, -1073741536, v13, 0);
    KeLeaveCriticalRegion();
  }
}
