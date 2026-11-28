/*
 * XREFs of ?Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z @ 0x18001F6B0
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x18000DD70 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z @ 0x18001F7D8 (-GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CDefaultProgramsMatches::Next(CDefaultProgramsMatches *this, struct CAssocHandler **a2)
{
  unsigned int v2; // edi
  DWORD v5; // edx
  WCHAR *v6; // r8
  HKEY v7; // rcx
  LSTATUS v8; // eax
  bool v9; // sf
  LSTATUS v10; // eax
  bool v11; // sf
  LSTATUS v13; // eax
  bool v14; // sf
  HKEY hKey; // [rsp+40h] [rbp-38h] BYREF
  DWORD cbData; // [rsp+48h] [rbp-30h] BYREF
  DWORD cchValueName; // [rsp+4Ch] [rbp-2Ch] BYREF
  DWORD Type; // [rsp+50h] [rbp-28h] BYREF

  v2 = 0;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 12) )
  {
    while ( !v2 )
    {
      v5 = *((_DWORD *)this + 8);
      v6 = (WCHAR *)*((_QWORD *)this + 1);
      v7 = (HKEY)*((_QWORD *)this + 5);
      cchValueName = *((_DWORD *)this + 6);
      cbData = *((_DWORD *)this + 7);
      *((_DWORD *)this + 8) = v5 + 1;
      v8 = RegEnumValueW(v7, v5, v6, &cchValueName, 0LL, &Type, *((LPBYTE *)this + 2), &cbData);
      v9 = v8 < 0;
      if ( v8 > 0 )
        v9 = 1;
      if ( v9 )
        break;
      if ( Type == 1 )
      {
        v10 = RegOpenKeyExW(*((HKEY *)this + 7), *((LPCWSTR *)this + 2), 0, 0x20019u, &hKey);
        v11 = v10 < 0;
        if ( v10 > 0 )
          v11 = 1;
        if ( !v11 )
          goto LABEL_10;
        v13 = RegOpenKeyExW(*((HKEY *)this + 7), *((LPCWSTR *)this + 2), 0, 0x20219u, &hKey);
        v14 = v13 < 0;
        if ( v13 > 0 )
          v14 = 1;
        if ( !v14 )
        {
LABEL_10:
          if ( (int)GetDefaultProgramsRegisteredHandlerByExtension(hKey, *(const unsigned __int16 **)this, a2) >= 0 )
            v2 = 1;
          RegCloseKey(hKey);
        }
      }
    }
  }
  return v2;
}
