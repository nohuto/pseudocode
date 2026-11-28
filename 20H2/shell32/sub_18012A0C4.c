/*
 * XREFs of sub_18012A0C4 @ 0x18012A0C4
 * Callers:
 *     sub_18012A208 @ 0x18012A208 (sub_18012A208.c)
 *     sub_18012BE9C @ 0x18012BE9C (sub_18012BE9C.c)
 * Callees:
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801C7E08 @ 0x1801C7E08 (sub_1801C7E08.c)
 *     sub_180259E0C @ 0x180259E0C (sub_180259E0C.c)
 */

void __fastcall sub_18012A0C4(_DWORD *a1)
{
  __int64 v2; // rax

  sub_1800B5E90((__int64)(a1 + 56));
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = sub_180259E0C();
    sub_1801C7E08(v2, a1 + 2);
  }
  *a1 = 3;
}
