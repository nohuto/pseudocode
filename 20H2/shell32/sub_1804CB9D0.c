/*
 * XREFs of sub_1804CB9D0 @ 0x1804CB9D0
 * Callers:
 *     sub_180138A10 @ 0x180138A10 (sub_180138A10.c)
 *     sub_180138A20 @ 0x180138A20 (sub_180138A20.c)
 *     sub_180138A30 @ 0x180138A30 (sub_180138A30.c)
 *     sub_180138A40 @ 0x180138A40 (sub_180138A40.c)
 *     sub_1804CBBA0 @ 0x1804CBBA0 (sub_1804CBBA0.c)
 * Callees:
 *     sub_1804CB530 @ 0x1804CB530 (sub_1804CB530.c)
 */

__int64 __fastcall sub_1804CB9D0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 14);
  if ( !v1 && a1 )
    sub_1804CB530((LPVOID)a1, 1);
  return v1;
}
