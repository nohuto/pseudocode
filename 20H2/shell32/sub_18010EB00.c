/*
 * XREFs of sub_18010EB00 @ 0x18010EB00
 * Callers:
 *     sub_18010E9D0 @ 0x18010E9D0 (sub_18010E9D0.c)
 *     sub_1801398F0 @ 0x1801398F0 (sub_1801398F0.c)
 *     sub_180139900 @ 0x180139900 (sub_180139900.c)
 * Callees:
 *     sub_18010F250 @ 0x18010F250 (sub_18010F250.c)
 */

__int64 __fastcall sub_18010EB00(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 20);
  if ( !v1 && a1 )
    sub_18010F250((LPVOID)a1);
  return v1;
}
