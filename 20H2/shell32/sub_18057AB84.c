/*
 * XREFs of sub_18057AB84 @ 0x18057AB84
 * Callers:
 *     sub_18057AC08 @ 0x18057AC08 (sub_18057AC08.c)
 *     sub_18057C0E0 @ 0x18057C0E0 (sub_18057C0E0.c)
 * Callees:
 *     sub_18002DED4 @ 0x18002DED4 (sub_18002DED4.c)
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801C7E08 @ 0x1801C7E08 (sub_1801C7E08.c)
 */

void __fastcall sub_18057AB84(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_1800B5E90((__int64)(a1 + 56));
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_18002DED4(v2, (void (*)(void))sub_18057A8F0);
    sub_1801C7E08((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
