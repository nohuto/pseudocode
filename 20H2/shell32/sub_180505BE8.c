/*
 * XREFs of sub_180505BE8 @ 0x180505BE8
 * Callers:
 *     sub_180501C58 @ 0x180501C58 (sub_180501C58.c)
 *     sub_180502990 @ 0x180502990 (sub_180502990.c)
 * Callees:
 *     sub_180505CDC @ 0x180505CDC (sub_180505CDC.c)
 *     sub_180505E0C @ 0x180505E0C (sub_180505E0C.c)
 */

__int64 __fastcall sub_180505BE8(int a1, int a2, int a3, int a4, _QWORD *a5)
{
  *a5 = 0LL;
  if ( (unsigned int)sub_180505CDC() )
    return 2147942450LL;
  else
    return sub_180505E0C(a1, a2, a3, a4, (__int64)a5);
}
