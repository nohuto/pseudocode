/*
 * XREFs of sub_1804002F8 @ 0x1804002F8
 * Callers:
 *     sub_1804002BC @ 0x1804002BC (sub_1804002BC.c)
 *     sub_180402270 @ 0x180402270 (sub_180402270.c)
 * Callees:
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801C5F70 @ 0x1801C5F70 (sub_1801C5F70.c)
 *     sub_1804020FC @ 0x1804020FC (sub_1804020FC.c)
 */

void __fastcall sub_1804002F8(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  sub_1800B5E90((__int64)(a1 + 56));
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_1804020FC(v2, sub_1803FFBD0);
    sub_1801C5F70(*(_DWORD **)(v3 + 8));
  }
  *a1 = 3;
}
