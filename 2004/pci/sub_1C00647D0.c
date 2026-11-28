/*
 * XREFs of sub_1C00647D0 @ 0x1C00647D0
 * Callers:
 *     sub_1C0063E78 @ 0x1C0063E78 (sub_1C0063E78.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0064D1C @ 0x1C0064D1C (sub_1C0064D1C.c)
 */

__int64 __fastcall sub_1C00647D0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 192);
  if ( (result & 2) != 0 )
  {
    sub_1C000FAC0((__m128 *)(a3 + 8), 0, 0x50uLL);
    *(_QWORD *)a3 = a1;
    KeInitializeEvent((PRKEVENT)(a3 + 8), SynchronizationEvent, 1u);
    return sub_1C0064D1C(1LL, a3 + 32);
  }
  return result;
}
