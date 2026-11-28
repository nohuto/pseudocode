/*
 * XREFs of sub_180325BFC @ 0x180325BFC
 * Callers:
 *     sub_180325BC0 @ 0x180325BC0 (sub_180325BC0.c)
 *     sub_1803285B8 @ 0x1803285B8 (sub_1803285B8.c)
 * Callees:
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_180085DC8 @ 0x180085DC8 (sub_180085DC8.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801C7E08 @ 0x1801C7E08 (sub_1801C7E08.c)
 */

void __fastcall sub_180325BFC(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_1800B5E90((__int64)(a1 + 56));
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_180085DC8(v2, (void (*)(void))sub_18010E400);
    sub_1801C7E08((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
