/*
 * XREFs of sub_18033E7D0 @ 0x18033E7D0
 * Callers:
 *     sub_1800E47E0 @ 0x1800E47E0 (sub_1800E47E0.c)
 * Callees:
 *     sub_1800E4B0C @ 0x1800E4B0C (sub_1800E4B0C.c)
 *     sub_1800E5400 @ 0x1800E5400 (sub_1800E5400.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022C378 @ 0x18022C378 (sub_18022C378.c)
 */

__int64 __fastcall sub_18033E7D0(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  __int64 v5; // r9
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-448h] BYREF
  _BYTE v8[8]; // [rsp+48h] [rbp-440h] BYREF
  WCHAR pszPathIn[264]; // [rsp+50h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+260h] [rbp-228h] BYREF

  v4 = sub_1800E5400(a1);
  if ( v4 >= 0 )
  {
    v4 = sub_18022C378(pszPathIn);
    if ( v4 >= 0 )
    {
      PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, a2);
      ppidl = 0LL;
      if ( SHGetSpecialFolderLocation_0(0LL, 17, &ppidl) >= 0 )
      {
        v4 = sub_1800E4B0C(a1, pszPathOut, (__int64)v8, v5, ppidl, 0, 1);
        CoTaskMemFree(ppidl);
      }
    }
  }
  return (unsigned int)v4;
}
