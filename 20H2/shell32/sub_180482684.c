/*
 * XREFs of sub_180482684 @ 0x180482684
 * Callers:
 *     sub_180482514 @ 0x180482514 (sub_180482514.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180480BC0 @ 0x180480BC0 (sub_180480BC0.c)
 */

__int64 __fastcall sub_180482684(IUnknown *punk, __int64 a2, IUnknown *a3, __int64 a4, IID *riid, void **ppv)
{
  unsigned int v8; // edi
  IUnknown **v9; // rax
  IUnknown **v10; // rbx

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = (IUnknown **)sub_1801119B0(0x30uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[2] = 0LL;
    v9[3] = 0LL;
    v9[4] = 0LL;
    v9[5] = 0LL;
    *v9 = (IUnknown *)&off_1805CAD00;
    *((_DWORD *)v9 + 2) = 1;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    IUnknown_Set(v10 + 3, punk);
    IUnknown_Set(v10 + 2, 0LL);
    IUnknown_Set(v10 + 4, a3);
    IUnknown_Set(v10 + 5, 0LL);
    v8 = QISearch(v10, &stru_1805ADD90, riid, ppv);
    sub_180480BC0((__int64)v10);
  }
  return v8;
}
