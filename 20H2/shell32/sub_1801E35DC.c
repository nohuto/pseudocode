/*
 * XREFs of sub_1801E35DC @ 0x1801E35DC
 * Callers:
 *     sub_1801E3564 @ 0x1801E3564 (sub_1801E3564.c)
 *     sub_1802014A4 @ 0x1802014A4 (sub_1802014A4.c)
 * Callees:
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801E2FE0 @ 0x1801E2FE0 (sub_1801E2FE0.c)
 */

void __fastcall sub_1801E35DC(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_1800B5E90(a1 + 224);
  sub_180084290(a1 + 40);
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v3 = sub_1800487A4(v2, sub_1800C6820);
    sub_1801E2FE0((_DWORD *)v3[1], (const GUID *)(a1 + 8));
  }
  *(_DWORD *)a1 = 3;
}
