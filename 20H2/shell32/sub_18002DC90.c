/*
 * XREFs of sub_18002DC90 @ 0x18002DC90
 * Callers:
 *     sub_180026218 @ 0x180026218 (sub_180026218.c)
 *     sub_18002DC50 @ 0x18002DC50 (sub_18002DC50.c)
 * Callees:
 *     sub_18002DED4 @ 0x18002DED4 (sub_18002DED4.c)
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801C5F70 @ 0x1801C5F70 (sub_1801C5F70.c)
 */

__int64 __fastcall sub_18002DC90(_DWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rax

  sub_1800B5E90(a1 + 56);
  result = sub_180084290(a1 + 10);
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v4 = sub_18002DED4(v3, sub_18057A8F0);
    result = sub_1801C5F70(*(_QWORD *)(v4 + 8), a1 + 2);
  }
  *a1 = 3;
  return result;
}
