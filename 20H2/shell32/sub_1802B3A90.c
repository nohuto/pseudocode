/*
 * XREFs of sub_1802B3A90 @ 0x1802B3A90
 * Callers:
 *     sub_1801317F0 @ 0x1801317F0 (sub_1801317F0.c)
 * Callees:
 *     sub_1802B13A8 @ 0x1802B13A8 (sub_1802B13A8.c)
 */

__int64 __fastcall sub_1802B3A90(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_1802B13A8((LPVOID)a1, 1);
  return v1;
}
