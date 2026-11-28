/*
 * XREFs of sub_1803BC270 @ 0x1803BC270
 * Callers:
 *     sub_1803BF6A0 @ 0x1803BF6A0 (sub_1803BF6A0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1802FFBE0 @ 0x1802FFBE0 (sub_1802FFBE0.c)
 */

__int64 __fastcall sub_1803BC270(IID *riid, void **ppv)
{
  void *v4; // rdi
  HRESULT v5; // ebx
  LPVOID v6; // rax

  *ppv = 0LL;
  v4 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x20uLL);
  if ( v6 )
  {
    *((_DWORD *)v6 + 3) = 0;
    *((_QWORD *)v6 + 3) = 0LL;
    *((_DWORD *)v6 + 2) = 0;
    *((_QWORD *)v6 + 3) = 0LL;
    *(_QWORD *)v6 = &off_1805C0870;
    *((_QWORD *)v6 + 2) = off_1805C08B0;
    v4 = v6;
    _InterlockedIncrement((volatile signed __int32 *)v6 + 2);
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    v5 = QISearch(v4, &stru_1805AE3F0, riid, ppv);
    sub_1802FFBE0((volatile signed __int32 *)v4);
  }
  return (unsigned int)v5;
}
