/*
 * XREFs of sub_180102DF0 @ 0x180102DF0
 * Callers:
 *     sub_180102B20 @ 0x180102B20 (sub_180102B20.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180103010 @ 0x180103010 (sub_180103010.c)
 *     sub_180103040 @ 0x180103040 (sub_180103040.c)
 */

__int64 __fastcall sub_180102DF0(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  HRESULT v6; // edi
  char *v7; // rax
  char *v8; // rbx

  *a4 = 0LL;
  v6 = -2147024882;
  v7 = (char *)sub_180040F50(0x48uLL);
  v8 = v7;
  if ( v7 )
  {
    *(_QWORD *)v7 = off_1805A3908;
    *((_QWORD *)v7 + 1) = off_1805A38E8;
    *((_QWORD *)v7 + 2) = off_1805A38C0;
    *((_QWORD *)v7 + 3) = off_1805A38A0;
    *((_DWORD *)v7 + 8) = 1;
    *((_DWORD *)v7 + 12) = 1;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = sub_180103040(v8 + 16, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU", 26LL);
    if ( v6 >= 0 )
      v6 = QISearch(v8, &stru_1805A3850, a3, a4);
    sub_180103010(v8);
  }
  return (unsigned int)v6;
}
