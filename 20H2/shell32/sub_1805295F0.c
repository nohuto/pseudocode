/*
 * XREFs of sub_1805295F0 @ 0x1805295F0
 * Callers:
 *     sub_18052A550 @ 0x18052A550 (sub_18052A550.c)
 *     sub_18052BF20 @ 0x18052BF20 (sub_18052BF20.c)
 *     sub_180530500 @ 0x180530500 (sub_180530500.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18052923C @ 0x18052923C (sub_18052923C.c)
 *     sub_180529E0C @ 0x180529E0C (sub_180529E0C.c)
 *     sub_18052A4D0 @ 0x18052A4D0 (sub_18052A4D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805295F0(__int64 a1, void **a2)
{
  unsigned int v4; // edi
  LPVOID v5; // rax
  void *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_1801119B0(0x68uLL);
  if ( v5 )
    v6 = (void *)sub_18052923C((__int64)v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    if ( (unsigned int)sub_180529E0C(v6) )
      v4 = QISearch(v6, &stru_1805AF690, &stru_1806105A0, a2);
    sub_18052A4D0(v6);
  }
  return v4;
}
