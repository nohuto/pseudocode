/*
 * XREFs of sub_1800BB680 @ 0x1800BB680
 * Callers:
 *     <none>
 * Callees:
 *     sub_180552138 @ 0x180552138 (sub_180552138.c)
 */

__int64 __fastcall sub_1800BB680(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  if ( a3 != 123 )
    return sub_1800BB6A0();
  *a6 = sub_180552138(a1, a2, a5);
  return 0LL;
}
