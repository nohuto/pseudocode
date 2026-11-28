/*
 * XREFs of sub_1800924B8 @ 0x1800924B8
 * Callers:
 *     sub_180092478 @ 0x180092478 (sub_180092478.c)
 *     sub_1800C78F8 @ 0x1800C78F8 (sub_1800C78F8.c)
 * Callees:
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801C7E08 @ 0x1801C7E08 (sub_1801C7E08.c)
 */

void __fastcall sub_1800924B8(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_1800B5E90(a1 + 56);
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_1800487A4(v2, sub_1800C6820);
    sub_1801C7E08(v3[1], a1 + 2);
  }
  *a1 = 3;
}
