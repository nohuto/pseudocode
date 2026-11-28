/*
 * XREFs of sub_180256730 @ 0x180256730
 * Callers:
 *     sub_180256464 @ 0x180256464 (sub_180256464.c)
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022D104 @ 0x18022D104 (sub_18022D104.c)
 *     SHSetLocalizedName @ 0x18022E680 (SHSetLocalizedName.c)
 */

__int64 __fastcall sub_180256730(__int64 a1, const WCHAR *a2, void *a3, ITEMIDLIST *a4, __int64 a5, int idsRes)
{
  int v6; // ebx
  LPVOID pv[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  v6 = sub_18022D104(a4, a2, a3, (ITEMIDLIST *)pv, 16);
  if ( v6 >= 0 )
  {
    v6 = sub_180049148((ITEMIDLIST *)pv[0], 0x8000u, pszPath, 0x104u, 0LL);
    if ( v6 >= 0 )
      SHSetLocalizedName(pszPath, L"shell32.dll", idsRes);
    CoTaskMemFree(pv[0]);
  }
  return (unsigned int)v6;
}
