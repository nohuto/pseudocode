/*
 * XREFs of sub_18048C30C @ 0x18048C30C
 * Callers:
 *     sub_18048B7B4 @ 0x18048B7B4 (sub_18048B7B4.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18048B080 @ 0x18048B080 (sub_18048B080.c)
 */

__int64 __fastcall sub_18048C30C(IUnknown *punk, _OWORD *a2, IUnknown *a3, __int64 a4, void **ppv)
{
  _DWORD *v8; // rax
  __int64 v9; // rbx
  unsigned int v10; // edi

  *ppv = 0LL;
  v8 = sub_1801119B0(0x48uLL);
  v9 = (__int64)v8;
  if ( v8 )
  {
    v8[6] = 1;
    *(_QWORD *)v8 = off_1805CB128;
    *((_QWORD *)v8 + 1) = off_1805CB108;
    *((_QWORD *)v8 + 2) = off_1805CB1F0;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    *(_OWORD *)(v9 + 48) = *a2;
    IUnknown_Set((IUnknown **)(v9 + 40), punk);
    IUnknown_Set((IUnknown **)(v9 + 32), a3);
    v10 = QISearch((void *)v9, &stru_1805AEC80, &stru_180604220, ppv);
    sub_18048B080(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
