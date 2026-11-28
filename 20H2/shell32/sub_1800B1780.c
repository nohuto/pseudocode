/*
 * XREFs of sub_1800B1780 @ 0x1800B1780
 * Callers:
 *     sub_1800B1700 @ 0x1800B1700 (sub_1800B1700.c)
 *     sub_1803A3260 @ 0x1803A3260 (sub_1803A3260.c)
 *     sub_1803A33A0 @ 0x1803A33A0 (sub_1803A33A0.c)
 *     sub_1803A3740 @ 0x1803A3740 (sub_1803A3740.c)
 *     sub_1803A3970 @ 0x1803A3970 (sub_1803A3970.c)
 *     sub_1803A3C50 @ 0x1803A3C50 (sub_1803A3C50.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     sub_1800B165C @ 0x1800B165C (sub_1800B165C.c)
 *     sub_1800B18D8 @ 0x1800B18D8 (sub_1800B18D8.c)
 *     sub_1800B19E0 @ 0x1800B19E0 (sub_1800B19E0.c)
 *     sub_1800B1AB0 @ 0x1800B1AB0 (sub_1800B1AB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803A3EA4 @ 0x1803A3EA4 (sub_1803A3EA4.c)
 */

__int64 __fastcall sub_1800B1780(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  int v6; // ebx
  PWSTR v7; // rax
  unsigned int v9; // [rsp+30h] [rbp-258h]
  void *pv; // [rsp+38h] [rbp-250h]
  WCHAR pszPath[264]; // [rsp+40h] [rbp-248h] BYREF

  v6 = -2147024809;
  if ( !a2 )
    return (unsigned int)v6;
  if ( !*a2 )
    return (unsigned int)v6;
  v6 = -2147467259;
  v7 = StrStrIW_0(a2, L"\\$RECYCLE.BIN\\");
  if ( v7 )
  {
    v6 = sub_180062464(pszPath, 260LL, (__int64)a2, v7 - a2 + 1);
    if ( v6 >= 0 )
    {
      v6 = sub_1803A3EA4(a1, pszPath, a3);
      if ( v6 >= 0 )
        return (unsigned int)v6;
    }
  }
  if ( !*(_QWORD *)(a1 + 48) )
    goto LABEL_8;
  if ( (int)sub_180055790(pszPath, 260LL, (__int64)a2) >= 0 )
  {
    PathRemoveFileSpecW(pszPath);
    if ( StrCmpCW(pszPath, *(LPCWSTR *)(a1 + 48)) )
      v6 = -2147467259;
    else
      v6 = sub_1800B18D8(a1, *(unsigned int *)(a1 + 56), *(_QWORD *)(a1 + 40), a3);
LABEL_8:
    if ( v6 >= 0 )
      return (unsigned int)v6;
  }
  v6 = sub_1800B1AB0(a2);
  if ( v6 >= 0 )
  {
    v6 = sub_1800B165C(a1, v9, (__int64)pv, a3);
    if ( v6 >= 0 )
      sub_1800B19E0(a1, a2, pv, v9);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
