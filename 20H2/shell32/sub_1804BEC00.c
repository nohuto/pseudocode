/*
 * XREFs of sub_1804BEC00 @ 0x1804BEC00
 * Callers:
 *     sub_1804BEEC0 @ 0x1804BEEC0 (sub_1804BEEC0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1804BE480 @ 0x1804BE480 (sub_1804BE480.c)
 *     sub_1804C0270 @ 0x1804C0270 (sub_1804C0270.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804BEC00(char a1, __int64 a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x38uLL);
  if ( v6 )
    v7 = (void *)sub_1804BE480((__int64)v6, a1);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805A36B0, &stru_1805FF518, a3);
    sub_1804C0270(v7);
  }
  return v5;
}
