/*
 * XREFs of sub_180243C44 @ 0x180243C44
 * Callers:
 *     sub_180240138 @ 0x180240138 (sub_180240138.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18023DAC0 @ 0x18023DAC0 (sub_18023DAC0.c)
 *     sub_180242260 @ 0x180242260 (sub_180242260.c)
 */

__int64 __fastcall sub_180243C44(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, void **ppv)
{
  unsigned int v8; // edi
  LPVOID v9; // rax
  void *v10; // rbx

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = sub_1801119B0(0x28uLL);
  if ( v9 )
    v10 = (void *)sub_18023DAC0((__int64)v9, a1, a2, a3);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = QISearch(v10, &stru_1805AC9F0, &stru_18060E660, ppv);
    sub_180242260((volatile signed __int32 *)v10);
  }
  return v8;
}
