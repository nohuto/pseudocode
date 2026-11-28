/*
 * XREFs of sub_18035FEEC @ 0x18035FEEC
 * Callers:
 *     sub_180360370 @ 0x180360370 (sub_180360370.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18035F5A8 @ 0x18035F5A8 (sub_18035F5A8.c)
 *     sub_180362980 @ 0x180362980 (sub_180362980.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18035FEEC(__int64 a1, __int64 a2, void **a3)
{
  LPVOID v6; // rax
  void *v7; // rdi
  unsigned int v9; // ebx

  *a3 = 0LL;
  v6 = sub_180040F50(0x58uLL);
  if ( v6 )
    v7 = (void *)sub_18035F5A8((__int64)v6, a1, a2);
  else
    v7 = 0LL;
  if ( !v7 )
    return 2147942414LL;
  v9 = QISearch(v7, &stru_1805ADEA0, &stru_1805F6698, a3);
  sub_180362980(v7);
  return v9;
}
