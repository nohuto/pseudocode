/*
 * XREFs of sub_1801DCD7C @ 0x1801DCD7C
 * Callers:
 *     sub_1800C1250 @ 0x1800C1250 (sub_1800C1250.c)
 *     sub_1801DD028 @ 0x1801DD028 (sub_1801DD028.c)
 * Callees:
 *     sub_180047E60 @ 0x180047E60 (sub_180047E60.c)
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801C7E08 @ 0x1801C7E08 (sub_1801C7E08.c)
 */

void __fastcall sub_1801DCD7C(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_1800B5E90((__int64)(a1 + 56));
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_180047E60(v2, (void (*)(void))sub_1800C6E50);
    sub_1801C7E08((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
