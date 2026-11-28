/*
 * XREFs of sub_18054DBD0 @ 0x18054DBD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053FA60 @ 0x18053FA60 (sub_18053FA60.c)
 *     sub_18054D6B0 @ 0x18054D6B0 (sub_18054D6B0.c)
 *     sub_18054E9D0 @ 0x18054E9D0 (sub_18054E9D0.c)
 *     sub_18054F4A4 @ 0x18054F4A4 (sub_18054F4A4.c)
 *     sub_18054FAB0 @ 0x18054FAB0 (sub_18054FAB0.c)
 */

__int64 __fastcall sub_18054DBD0(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  sub_18054E9D0();
  sub_18053FA60(a1, a2, a3);
  sub_18054D6B0((__int64)a1);
  result = sub_18054F4A4(a1);
  if ( (a1[106] & 0x1000) != 0 )
    return sub_18054FAB0(a1);
  return result;
}
