/*
 * XREFs of sub_1801DCDD4 @ 0x1801DCDD4
 * Callers:
 *     sub_1800C127C @ 0x1800C127C (sub_1800C127C.c)
 * Callees:
 *     sub_180047E60 @ 0x180047E60 (sub_180047E60.c)
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801DC2A4 @ 0x1801DC2A4 (sub_1801DC2A4.c)
 */

void __fastcall sub_1801DCDD4(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_1800B5E90(a1 + 224);
  sub_180084290(a1 + 40);
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v3 = sub_180047E60(v2, (void (*)(void))sub_1800C6E50);
    sub_1801DC2A4((_DWORD *)v3[1], (const GUID *)(a1 + 8));
  }
  *(_DWORD *)a1 = 3;
}
