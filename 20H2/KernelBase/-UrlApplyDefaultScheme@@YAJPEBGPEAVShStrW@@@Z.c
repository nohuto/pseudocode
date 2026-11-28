/*
 * XREFs of ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x180070C74
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180070BE8 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180025224 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180025400 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180028450 (-Reset@ShStrW@@QEAAXXZ.c)
 *     SHRegGetUSValueW @ 0x180070F60 (SHRegGetUSValueW.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

__int64 __fastcall UrlApplyDefaultScheme(LPCWSTR lpString, struct ShStrW *this)
{
  int v4; // edi
  DWORD pcbData; // [rsp+40h] [rbp-238h] BYREF
  DWORD pdwType[3]; // [rsp+44h] [rbp-234h] BYREF
  WCHAR pvData[264]; // [rsp+50h] [rbp-228h] BYREF

  pdwType[0] = 0;
  pcbData = 520;
  v4 = 1;
  if ( !SHRegGetUSValueW(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\URL\\DefaultPrefix",
          0LL,
          pdwType,
          pvData,
          &pcbData,
          1,
          L"http://",
          0x10u) )
  {
    if ( *lpString == 47 && lpString[1] == 47 )
      lpString += 2;
    ShStrW::Reset(this);
    v4 = ShStrW::_SetStr((const unsigned __int16 **)this, pvData);
    if ( v4 >= 0 )
      return (unsigned int)ShStrW::Append(this, lpString, 0xFFFFFFFF);
  }
  return (unsigned int)v4;
}
