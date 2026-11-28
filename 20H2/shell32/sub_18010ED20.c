/*
 * XREFs of sub_18010ED20 @ 0x18010ED20
 * Callers:
 *     sub_1800869BC @ 0x1800869BC (sub_1800869BC.c)
 * Callees:
 *     unknown_libname_600 @ 0x1800DA734 (unknown_libname_600.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801122E8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

__int64 __fastcall sub_18010ED20(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi

  v2 = a1;
  v3 = 50LL;
  do
  {
    unknown_libname_600(v2);
    v2 += 16LL;
    --v3;
  }
  while ( v3 );
  `eh vector constructor iterator'(
    (void *)(a1 + 800),
    8uLL,
    0x32uLL,
    (void (*)(void *))unknown_libname_2,
    (void (*)(void *))sub_18009EEF0);
  *(_DWORD *)(a1 + 1200) = 0;
  return a1;
}
