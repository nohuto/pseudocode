/*
 * XREFs of sub_18036716C @ 0x18036716C
 * Callers:
 *     sub_18036981C @ 0x18036981C (sub_18036981C.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18036882C @ 0x18036882C (sub_18036882C.c)
 *     sub_180368C40 @ 0x180368C40 (sub_180368C40.c)
 */

__int64 __fastcall sub_18036716C(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  HRESULT v8; // edi
  _QWORD *v9; // rax
  void *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_1801119B0(0x50uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[7] = 0LL;
    v9[8] = 0LL;
    *((_DWORD *)v9 + 18) = 0;
    *((_DWORD *)v9 + 11) = 0;
    *((_DWORD *)v9 + 12) = 0;
    *v9 = off_1805BE768;
    v9[1] = off_1805BE740;
    v9[2] = off_1805BE720;
    v9[3] = off_1805BE7B0;
    v9[4] = off_1805BE790;
    *((_DWORD *)v9 + 10) = 1;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = sub_18036882C(v10, a1, a2);
    if ( v8 >= 0 )
      v8 = QISearch(v10, &stru_1805ADED0, a3, a4);
    sub_180368C40(v10);
  }
  return (unsigned int)v8;
}
