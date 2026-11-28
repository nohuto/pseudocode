/*
 * XREFs of sub_1804F07AC @ 0x1804F07AC
 * Callers:
 *     sub_1804F0770 @ 0x1804F0770 (sub_1804F0770.c)
 *     sub_1804F2058 @ 0x1804F2058 (sub_1804F2058.c)
 * Callees:
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801C5F70 @ 0x1801C5F70 (sub_1801C5F70.c)
 *     sub_1804F1F6C @ 0x1804F1F6C (sub_1804F1F6C.c)
 */

void __fastcall sub_1804F07AC(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  sub_1800B5E90((__int64)(a1 + 56));
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_1804F1F6C(v2, sub_1804F05C0);
    sub_1801C5F70(*(_DWORD **)(v3 + 8));
  }
  *a1 = 3;
}
