/*
 * XREFs of sub_18048BD14 @ 0x18048BD14
 * Callers:
 *     sub_180488340 @ 0x180488340 (sub_180488340.c)
 *     sub_180488480 @ 0x180488480 (sub_180488480.c)
 *     sub_1804886C0 @ 0x1804886C0 (sub_1804886C0.c)
 *     sub_180488970 @ 0x180488970 (sub_180488970.c)
 *     sub_180488B20 @ 0x180488B20 (sub_180488B20.c)
 *     sub_180488EE0 @ 0x180488EE0 (sub_180488EE0.c)
 *     sub_180488F50 @ 0x180488F50 (sub_180488F50.c)
 *     sub_180488FC0 @ 0x180488FC0 (sub_180488FC0.c)
 *     sub_180489040 @ 0x180489040 (sub_180489040.c)
 *     sub_180489110 @ 0x180489110 (sub_180489110.c)
 *     sub_18048A320 @ 0x18048A320 (sub_18048A320.c)
 *     sub_18048A770 @ 0x18048A770 (sub_18048A770.c)
 *     sub_18048AD90 @ 0x18048AD90 (sub_18048AD90.c)
 *     sub_18048AEB0 @ 0x18048AEB0 (sub_18048AEB0.c)
 *     sub_18048BD4C @ 0x18048BD4C (sub_18048BD4C.c)
 *     sub_18048C1E8 @ 0x18048C1E8 (sub_18048C1E8.c)
 * Callees:
 *     sub_18048B91C @ 0x18048B91C (sub_18048B91C.c)
 */

__int64 __fastcall sub_18048BD14(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r8
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 136);
  result = 0LL;
  if ( !*(_QWORD *)(a1 + 136) )
  {
    if ( *(_DWORD *)(a1 + 144) == 1 )
      return sub_18048B870(a1, a2, v2);
    else
      return sub_18048B91C(a1, a2, v2);
  }
  return result;
}
