/*
 * XREFs of sub_18009CFC8 @ 0x18009CFC8
 * Callers:
 *     sub_18006EC90 @ 0x18006EC90 (sub_18006EC90.c)
 *     sub_18009CB50 @ 0x18009CB50 (sub_18009CB50.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 */

_BOOL8 __fastcall sub_18009CFC8(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = sub_180069C30(16, 1);
  *a1 = v2;
  return v2 != 0LL;
}
