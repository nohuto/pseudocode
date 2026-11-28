/*
 * XREFs of sub_180502114 @ 0x180502114
 * Callers:
 *     sub_180502300 @ 0x180502300 (sub_180502300.c)
 *     sub_1805025F8 @ 0x1805025F8 (sub_1805025F8.c)
 *     sub_1805079B0 @ 0x1805079B0 (sub_1805079B0.c)
 * Callees:
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_1805022B0 @ 0x1805022B0 (sub_1805022B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180502114(__int64 a1)
{
  char *v2; // rcx
  char *v3; // rbx

  v2 = *(char **)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( v2 )
  {
    v3 = v2 - 8;
    `eh vector destructor iterator'(v2, 8LL, *((_QWORD *)v2 - 1), (void (*)(void *))sub_18011DFE0);
    sub_1801119A4(v3);
  }
  return sub_1805022B0(a1);
}
