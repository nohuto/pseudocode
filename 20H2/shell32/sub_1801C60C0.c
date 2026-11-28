/*
 * XREFs of sub_1801C60C0 @ 0x1801C60C0
 * Callers:
 *     sub_1801C6084 @ 0x1801C6084 (sub_1801C6084.c)
 *     sub_1801C7AA0 @ 0x1801C7AA0 (sub_1801C7AA0.c)
 * Callees:
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_180094224 @ 0x180094224 (sub_180094224.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801C5F70 @ 0x1801C5F70 (sub_1801C5F70.c)
 */

void __fastcall sub_1801C60C0(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_1800B5E90((__int64)(a1 + 56));
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_180094224(v2, sub_1800C7AC0);
    sub_1801C5F70((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
