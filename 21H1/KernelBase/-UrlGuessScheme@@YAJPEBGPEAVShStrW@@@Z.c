/*
 * XREFs of ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C7AF4
 * Callers:
 *     UrlIsW @ 0x180023D80 (UrlIsW.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800497A8 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     MultiByteToWideChar @ 0x18001DF80 (MultiByteToWideChar.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1800237B4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180023990 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     StrCmpNIW @ 0x180024870 (StrCmpNIW.c)
 *     RegCloseKey @ 0x18002FCB0 (RegCloseKey.c)
 *     RegOpenKeyExInternalA @ 0x180030640 (RegOpenKeyExInternalA.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18004B57C (-Reset@ShStrW@@QEAAXXZ.c)
 *     RegEnumValueA @ 0x180075210 (RegEnumValueA.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

__int64 __fastcall UrlGuessScheme(LPCWSTR lpString, struct ShStrW *this)
{
  int v4; // edi
  bool v5; // zf
  DWORD v6; // r14d
  DWORD v7; // edx
  int nChar; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-BCh] BYREF
  DWORD Type; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-B0h] BYREF
  CHAR MultiByteStr[272]; // [rsp+60h] [rbp-A0h] BYREF
  BYTE Data[272]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR WideCharStr[264]; // [rsp+280h] [rbp+180h] BYREF

  v4 = 1;
  if ( !RegOpenKeyExInternalA(
          HKEY_LOCAL_MACHINE,
          "Software\\Microsoft\\Windows\\CurrentVersion\\URL\\Prefixes",
          0,
          1u,
          hKey,
          0LL) )
  {
    v5 = *lpString == 47;
    nChar = 260;
    cbData = 260;
    if ( v5 && lpString[1] == 47 )
      lpString += 2;
    v6 = 0;
    v7 = 0;
    while ( !RegEnumValueA(hKey[0], v7, MultiByteStr, (LPDWORD)&nChar, 0LL, &Type, Data, &cbData) )
    {
      MultiByteToWideChar(0, 0, MultiByteStr, -1, WideCharStr, 260);
      if ( !StrCmpNIW(lpString, WideCharStr, nChar) && lpString[nChar] )
      {
        MultiByteToWideChar(0, 0, (LPCCH)Data, -1, WideCharStr, 260);
        ShStrW::Reset(this);
        v4 = ShStrW::_SetStr((const unsigned __int16 **)this, WideCharStr);
        if ( v4 >= 0 )
          v4 = ShStrW::Append(this, lpString, 0xFFFFFFFF);
        break;
      }
      ++v6;
      nChar = 260;
      v7 = v6;
      cbData = 260;
    }
    RegCloseKey(hKey[0]);
  }
  return (unsigned int)v4;
}
