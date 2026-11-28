/*
 * XREFs of sub_180544D34 @ 0x180544D34
 * Callers:
 *     sub_18054505C @ 0x18054505C (sub_18054505C.c)
 *     sub_180545770 @ 0x180545770 (sub_180545770.c)
 *     sub_180545D90 @ 0x180545D90 (sub_180545D90.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180544340 @ 0x180544340 (sub_180544340.c)
 *     sub_1805446D8 @ 0x1805446D8 (sub_1805446D8.c)
 *     sub_180544B80 @ 0x180544B80 (sub_180544B80.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180544D34(__int64 a1, int a2, void **a3)
{
  unsigned int v6; // edi
  LPVOID v7; // rax
  _DWORD *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180040F50(0x88uLL);
  if ( v7 )
    v8 = (_DWORD *)sub_180544340((__int64)v7, *(_QWORD *)(a1 + 96), a2);
  else
    v8 = 0LL;
  if ( v8 )
  {
    if ( (int)sub_1805446D8((__int64)v8) >= 0 )
      v6 = QISearch(v8, &stru_1805AFAF0, &stru_1805F6200, a3);
    sub_180544B80(v8);
  }
  return v6;
}
