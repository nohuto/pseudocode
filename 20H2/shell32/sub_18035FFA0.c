/*
 * XREFs of sub_18035FFA0 @ 0x18035FFA0
 * Callers:
 *     sub_180360880 @ 0x180360880 (sub_180360880.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18035F5FC @ 0x18035F5FC (sub_18035F5FC.c)
 *     sub_1803629F0 @ 0x1803629F0 (sub_1803629F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18035FFA0(__int64 a1, int a2, void **a3)
{
  LPVOID v6; // rax
  void *v7; // rdi
  unsigned int v9; // ebx

  *a3 = 0LL;
  v6 = sub_180040F50(0x20uLL);
  if ( v6 )
    v7 = (void *)sub_18035F5FC((__int64)v6, a1, a2, 0);
  else
    v7 = 0LL;
  if ( !v7 )
    return 2147942414LL;
  v9 = QISearch(v7, &stru_1805AC4C0, &stru_1805F2D80, a3);
  sub_1803629F0(v7);
  return v9;
}
