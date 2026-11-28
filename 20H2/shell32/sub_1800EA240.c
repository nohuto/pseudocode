/*
 * XREFs of sub_1800EA240 @ 0x1800EA240
 * Callers:
 *     sub_1800EA21C @ 0x1800EA21C (sub_1800EA21C.c)
 * Callees:
 *     sub_1800EA270 @ 0x1800EA270 (sub_1800EA270.c)
 */

__int64 __fastcall sub_1800EA240(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_1800EA270((LPVOID)a1);
  return v1;
}
