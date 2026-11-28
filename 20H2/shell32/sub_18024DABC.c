/*
 * XREFs of sub_18024DABC @ 0x18024DABC
 * Callers:
 *     sub_180247190 @ 0x180247190 (sub_180247190.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18024D83C @ 0x18024D83C (sub_18024D83C.c)
 *     sub_18024E3A4 @ 0x18024E3A4 (sub_18024E3A4.c)
 */

__int64 __fastcall sub_18024DABC(__int64 a1, __int64 a2, signed int a3, signed int *a4)
{
  int v5; // ebx
  int v9; // r15d
  signed int i; // edi
  const WCHAR *ExtensionW; // rax
  __int64 v12; // rcx
  const WCHAR *v13; // rax
  __int64 v14; // r8
  LPVOID pv[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v18[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR v19[264]; // [rsp+460h] [rbp+360h] BYREF

  *a4 = 0;
  v5 = 0;
  if ( (unsigned int)SHCORE_190(&unk_180601A00) )
  {
    sub_18024E3A4(a1, pv);
    v9 = 1;
    for ( i = 0; i <= a3; ++i )
    {
      if ( !v9 || v5 < 0 || *a4 > a3 )
        break;
      v5 = sub_180056860((char *)v19, 260LL, (const char *)L"Library%d", (unsigned int)i);
      if ( v5 >= 0
        && sub_1800B0A1C(HKEY_CURRENT_USER, L"Software\\Policies\\Microsoft\\Windows\\Explorer", v19, 2u, v18, 0x104u) >= 0
        && v18[0] )
      {
        if ( (unsigned int)SHExpandEnvironmentStringsW(v18, pszPath, 260LL) )
        {
          v5 = 0;
          ExtensionW = PathFindExtensionW(pszPath);
          if ( !StrCmpICW(ExtensionW, L".library-ms")
            || (v13 = PathFindExtensionW(pszPath), !StrCmpICW(v13, L".searchconnector-ms")) )
          {
            v5 = sub_18024D83C(v12, (const WCHAR *)pv[0], pszPath, a2, a4);
          }
        }
        else
        {
          v5 = -2147467259;
          v9 = 0;
        }
      }
    }
    v14 = (unsigned int)*a4;
    if ( (int)v14 > 0 )
      WinSqmSetDWORD(0LL, 3455LL, v14);
    CoTaskMemFree(pv[0]);
  }
  return (unsigned int)v5;
}
