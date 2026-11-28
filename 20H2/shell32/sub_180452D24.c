/*
 * XREFs of sub_180452D24 @ 0x180452D24
 * Callers:
 *     sub_18030386C @ 0x18030386C (sub_18030386C.c)
 *     sub_180306710 @ 0x180306710 (sub_180306710.c)
 *     sub_1803069F0 @ 0x1803069F0 (sub_1803069F0.c)
 *     sub_18030C4A0 @ 0x18030C4A0 (sub_18030C4A0.c)
 *     sub_1803129C4 @ 0x1803129C4 (sub_1803129C4.c)
 *     sub_18031447C @ 0x18031447C (sub_18031447C.c)
 *     sub_18031563C @ 0x18031563C (sub_18031563C.c)
 *     sub_180315B70 @ 0x180315B70 (sub_180315B70.c)
 *     sub_180315E30 @ 0x180315E30 (sub_180315E30.c)
 *     sub_1804542E8 @ 0x1804542E8 (sub_1804542E8.c)
 * Callees:
 *     sub_180305880 @ 0x180305880 (sub_180305880.c)
 */

__int64 __fastcall sub_180452D24(char a1, __int64 a2)
{
  if ( a1 )
    sub_180305880(a2);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 168LL))(a2);
}
