/*
 * XREFs of sub_1800943D8 @ 0x1800943D8
 * Callers:
 *     sub_18005CE20 @ 0x18005CE20 (sub_18005CE20.c)
 *     sub_180094398 @ 0x180094398 (sub_180094398.c)
 *     sub_1800C78A0 @ 0x1800C78A0 (sub_1800C78A0.c)
 * Callees:
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_180094224 @ 0x180094224 (sub_180094224.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801E2FE0 @ 0x1801E2FE0 (sub_1801E2FE0.c)
 */

void __fastcall sub_1800943D8(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_1800B5E90(a1 + 56);
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_180094224(v2, sub_1800C7AC0);
    sub_1801E2FE0(v3[1], a1 + 2);
  }
  *a1 = 3;
}
