/*
 * XREFs of sub_1803411B0 @ 0x1803411B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800EF9EC @ 0x1800EF9EC (sub_1800EF9EC.c)
 *     sub_1803407FC @ 0x1803407FC (sub_1803407FC.c)
 *     sub_1803430B0 @ 0x1803430B0 (sub_1803430B0.c)
 *     sub_180343F90 @ 0x180343F90 (sub_180343F90.c)
 *     sub_180345124 @ 0x180345124 (sub_180345124.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803411B0(__int64 a1, __int64 a2, int a3, void **a4)
{
  __int64 v8; // rdi
  unsigned int v9; // ebx
  LPVOID v10; // rax
  void *v11; // rdi
  LPVOID v13; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 0LL;
  v8 = a1 - 80;
  sub_180343F90(a1 - 80, &v13);
  v9 = 1;
  if ( ((unsigned __int8)v13 & 1) != 0
    || sub_1800EF9EC(*(IUnknown **)(a1 + 88))
    && (v9 = -2140602360, ((unsigned __int8)v13 & 2) != 0)
    && (v9 = sub_180345124(v8)) == 0 )
  {
    v10 = sub_180040F50(0x58uLL);
    v13 = v10;
    if ( v10 )
      v11 = (void *)sub_1803407FC((__int64)v10, a2, a3, v8);
    else
      v11 = 0LL;
    if ( v11 )
    {
      v9 = QISearch(v11, &stru_1805ADC20, &stru_1805F2D80, a4);
      sub_1803430B0(v11);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v9;
}
