/*
 * XREFs of sub_1800A48D8 @ 0x1800A48D8
 * Callers:
 *     sub_1800A4030 @ 0x1800A4030 (sub_1800A4030.c)
 *     sub_180431714 @ 0x180431714 (sub_180431714.c)
 * Callees:
 *     sub_180069900 @ 0x180069900 (sub_180069900.c)
 *     sub_1800A62C0 @ 0x1800A62C0 (sub_1800A62C0.c)
 */

__int64 __fastcall sub_1800A48D8(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = sub_1800A62C0(*(_QWORD *)(a1 + 16), sub_180432DF0, 0LL);
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
    return sub_180069900(v3);
  return result;
}
