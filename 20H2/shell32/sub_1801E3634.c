/*
 * XREFs of sub_1801E3634 @ 0x1801E3634
 * Callers:
 *     sub_1800C02D8 @ 0x1800C02D8 (sub_1800C02D8.c)
 *     sub_1801E35A0 @ 0x1801E35A0 (sub_1801E35A0.c)
 * Callees:
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801C5F70 @ 0x1801C5F70 (sub_1801C5F70.c)
 */

void __fastcall sub_1801E3634(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_1800B5E90((__int64)(a1 + 56));
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_1800487A4(v2, sub_1800C6820);
    sub_1801C5F70((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
