/*
 * XREFs of sub_180347EE0 @ 0x180347EE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180348EE8 @ 0x180348EE8 (sub_180348EE8.c)
 *     sub_18034A9C0 @ 0x18034A9C0 (sub_18034A9C0.c)
 *     sub_18034B6B4 @ 0x18034B6B4 (sub_18034B6B4.c)
 */

__int64 __fastcall sub_180347EE0(int a1, void **a2)
{
  HRESULT v4; // edi
  _DWORD *v5; // rbx
  FILETIME FileTime2; // [rsp+48h] [rbp-30h] BYREF

  FileTime2 = 0LL;
  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_180040F50(0x20uLL);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &off_1805BD698;
    *((_QWORD *)v5 + 2) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v4 = sub_180348EE8(v5);
    if ( v4 >= 0 )
    {
      v4 = sub_18034B6B4((int)v5, (int)L"MSDoDxp", a1 + 48, 0, 1, &FileTime2, 0LL);
      if ( v4 >= 0 )
      {
        v4 = sub_18034B6B4((int)v5, (int)L"MSTakeNoAction", a1 + 48, 0, 1, &FileTime2, 0LL);
        if ( v4 >= 0 )
          v4 = QISearch(v5, &stru_1805ADCB0, &stru_18060F6F8, a2);
      }
    }
    sub_18034A9C0(v5);
  }
  return (unsigned int)v4;
}
