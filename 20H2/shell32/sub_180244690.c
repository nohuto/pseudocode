/*
 * XREFs of sub_180244690 @ 0x180244690
 * Callers:
 *     sub_18023F6EC @ 0x18023F6EC (sub_18023F6EC.c)
 *     sub_180244660 @ 0x180244660 (sub_180244660.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18023DC44 @ 0x18023DC44 (sub_18023DC44.c)
 *     sub_180240810 @ 0x180240810 (sub_180240810.c)
 *     sub_180242220 @ 0x180242220 (sub_180242220.c)
 */

__int64 __fastcall sub_180244690(__int64 a1, int a2, int a3, __int64 a4, IID *riid, void **ppv)
{
  int v9; // ebx
  LPVOID v10; // rax
  void *v11; // rdi

  v9 = -2147024882;
  *ppv = 0LL;
  v10 = sub_1801119B0(0xB0uLL);
  if ( v10 )
    v11 = (void *)sub_18023DC44((__int64)v10, a1, a2);
  else
    v11 = 0LL;
  if ( v11 )
  {
    if ( a3 )
      v9 = sub_180240810((__int64)v11);
    else
      v9 = 0;
    if ( v9 >= 0 )
      v9 = QISearch(v11, &stru_1805ACA10, riid, ppv);
    sub_180242220((volatile signed __int32 *)v11);
  }
  return (unsigned int)v9;
}
