/*
 * XREFs of sub_18028D3FC @ 0x18028D3FC
 * Callers:
 *     sub_18028D520 @ 0x18028D520 (sub_18028D520.c)
 *     sub_180291E70 @ 0x180291E70 (sub_180291E70.c)
 * Callees:
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_180094224 @ 0x180094224 (sub_180094224.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801C7E08 @ 0x1801C7E08 (sub_1801C7E08.c)
 */

void __fastcall sub_18028D3FC(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_1800B5E90((__int64)(a1 + 56));
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_180094224(v2, sub_1800C7AC0);
    sub_1801C7E08((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
