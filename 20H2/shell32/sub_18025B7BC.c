/*
 * XREFs of sub_18025B7BC @ 0x18025B7BC
 * Callers:
 *     sub_18025B780 @ 0x18025B780 (sub_18025B780.c)
 *     sub_180266180 @ 0x180266180 (sub_180266180.c)
 * Callees:
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1800C8F3C @ 0x1800C8F3C (sub_1800C8F3C.c)
 *     sub_1801C7E08 @ 0x1801C7E08 (sub_1801C7E08.c)
 */

void __fastcall sub_18025B7BC(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_1800B5E90((__int64)(a1 + 56));
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_1800C8F3C(v2, (void (*)(void))sub_1800C7CE0);
    sub_1801C7E08((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
