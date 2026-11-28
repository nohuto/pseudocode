/*
 * XREFs of sub_180062BC4 @ 0x180062BC4
 * Callers:
 *     sub_1800628A4 @ 0x1800628A4 (sub_1800628A4.c)
 *     sub_180290AC4 @ 0x180290AC4 (sub_180290AC4.c)
 *     sub_1803F04AC @ 0x1803F04AC (sub_1803F04AC.c)
 *     sub_1803F07AC @ 0x1803F07AC (sub_1803F07AC.c)
 *     sub_1803F25D0 @ 0x1803F25D0 (sub_1803F25D0.c)
 *     sub_1804A5A50 @ 0x1804A5A50 (sub_1804A5A50.c)
 *     sub_180526D30 @ 0x180526D30 (sub_180526D30.c)
 *     sub_180527274 @ 0x180527274 (sub_180527274.c)
 * Callees:
 *     sub_180062C04 @ 0x180062C04 (sub_180062C04.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 sub_180062BC4()
{
  int v0; // eax
  unsigned int v1; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v0 = sub_180062C04();
  v1 = v0;
  if ( v0 >= 0 )
    return 0LL;
  sub_18006CA9C(retaddr, 195LL, "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", (unsigned int)v0);
  return v1;
}
