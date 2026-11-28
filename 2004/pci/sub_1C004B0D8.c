/*
 * XREFs of sub_1C004B0D8 @ 0x1C004B0D8
 * Callers:
 *     sub_1C004AE04 @ 0x1C004AE04 (sub_1C004AE04.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

void __fastcall sub_1C004B0D8(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v6; // rcx

  sub_1C000FAC0((__m128 *)a2, 0, 0x108uLL);
  KeInitializeEvent((PRKEVENT)(a2 + 40), SynchronizationEvent, 1u);
  *(_QWORD *)(a2 + 8) = a2;
  *(_QWORD *)(a2 + 24) = a2 + 16;
  *(_QWORD *)(a2 + 16) = a2 + 16;
  *(_QWORD *)a2 = a2;
  *(_DWORD *)(a2 + 64) = a3;
  if ( a1 )
  {
    *(_QWORD *)(a2 + 32) = a1;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 40), Executive, 0, 0, 0LL);
    v6 = *(_QWORD **)(a1 + 24);
    if ( *v6 != a1 + 16 )
      __fastfail(3u);
    *(_QWORD *)(a2 + 8) = v6;
    *(_QWORD *)a2 = a1 + 16;
    *v6 = a2;
    *(_QWORD *)(a1 + 24) = a2;
    KeSetEvent((PRKEVENT)(a1 + 40), 0, 0);
    KeLeaveCriticalRegion();
  }
}
