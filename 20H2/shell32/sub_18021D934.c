/*
 * XREFs of sub_18021D934 @ 0x18021D934
 * Callers:
 *     sub_18021D8F8 @ 0x18021D8F8 (sub_18021D8F8.c)
 *     sub_1802235E8 @ 0x1802235E8 (sub_1802235E8.c)
 * Callees:
 *     sub_180082EB0 @ 0x180082EB0 (sub_180082EB0.c)
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801C5F70 @ 0x1801C5F70 (sub_1801C5F70.c)
 */

void __fastcall sub_18021D934(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_1800B5E90((__int64)(a1 + 56));
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_180082EB0(v2, (void (*)(void))sub_18010E550);
    sub_1801C5F70((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
