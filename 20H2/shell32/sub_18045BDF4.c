/*
 * XREFs of sub_18045BDF4 @ 0x18045BDF4
 * Callers:
 *     sub_180460D68 @ 0x180460D68 (sub_180460D68.c)
 *     sub_180460E80 @ 0x180460E80 (sub_180460E80.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18045B078 @ 0x18045B078 (sub_18045B078.c)
 *     sub_18045DDF0 @ 0x18045DDF0 (sub_18045DDF0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18045BDF4(__int64 a1, __int64 *a2, __int64 a3, void **a4)
{
  unsigned int v7; // edi
  LPVOID v8; // rax
  void *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = sub_1801119B0(0x20uLL);
  if ( v8 )
    v9 = (void *)sub_18045B078((__int64)v8, a1, a2);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = QISearch(v9, &stru_1805AEB60, &stru_18060FE90, a4);
    sub_18045DDF0(v9);
  }
  return v7;
}
