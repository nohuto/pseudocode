/*
 * XREFs of sub_18039FA88 @ 0x18039FA88
 * Callers:
 *     sub_1803A0B10 @ 0x1803A0B10 (sub_1803A0B10.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18039F954 @ 0x18039F954 (sub_18039F954.c)
 *     sub_1803A1FA0 @ 0x1803A1FA0 (sub_1803A1FA0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18039FA88(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, IID *riid, void **ppv)
{
  unsigned int v10; // edi
  LPVOID v11; // rax
  void *v12; // rbx

  v10 = -2147024882;
  v11 = sub_1801119B0(0x30uLL);
  if ( v11 )
    v12 = (void *)sub_18039F954((__int64)v11, a1, a2, a3, a4);
  else
    v12 = 0LL;
  if ( v12 )
  {
    v10 = QISearch(v12, &stru_180598EB0, riid, ppv);
    sub_1803A1FA0(v12);
  }
  return v10;
}
