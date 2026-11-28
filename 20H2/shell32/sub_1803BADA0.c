/*
 * XREFs of sub_1803BADA0 @ 0x1803BADA0
 * Callers:
 *     sub_1803BAD80 @ 0x1803BAD80 (sub_1803BAD80.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1803BA0E0 @ 0x1803BA0E0 (sub_1803BA0E0.c)
 */

__int64 __fastcall sub_1803BADA0(__int64 a1, __int64 a2, __int64 a3, const IID *a4, void **ppv)
{
  unsigned int v6; // edi
  _DWORD *v7; // rax
  _DWORD *v8; // rbx

  v6 = -2147024882;
  *ppv = 0LL;
  v7 = sub_1801119B0(0x40uLL);
  v8 = v7;
  if ( v7 )
  {
    v7[9] = 0;
    *((_QWORD *)v7 + 5) = 0LL;
    *((_QWORD *)v7 + 6) = 0LL;
    *((_QWORD *)v7 + 7) = 0LL;
    *(_QWORD *)v7 = off_1805C0600;
    *((_QWORD *)v7 + 1) = off_1805C05A8;
    *((_QWORD *)v7 + 2) = off_1805C05C8;
    *((_QWORD *)v7 + 3) = off_1805C0570;
    v7[8] = 1;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v8[9] = 2;
    v6 = QISearch(v8, &stru_1805AE370, a4, ppv);
    sub_1803BA0E0(v8);
  }
  return v6;
}
