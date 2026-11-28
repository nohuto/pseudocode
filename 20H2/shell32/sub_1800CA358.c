/*
 * XREFs of sub_1800CA358 @ 0x1800CA358
 * Callers:
 *     sub_1800C02AC @ 0x1800C02AC (sub_1800C02AC.c)
 *     sub_1800CA318 @ 0x1800CA318 (sub_1800CA318.c)
 * Callees:
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801C7E08 @ 0x1801C7E08 (sub_1801C7E08.c)
 */

void __fastcall sub_1800CA358(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_1800B5E90((__int64)(a1 + 56));
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_180084618(v2, (void (*)(void))sub_1801E2200);
    sub_1801C7E08(v3[1], a1 + 2);
  }
  *a1 = 3;
}
