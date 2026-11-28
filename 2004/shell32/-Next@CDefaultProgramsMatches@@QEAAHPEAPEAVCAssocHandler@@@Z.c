/*
 * XREFs of ?Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z @ 0x180006B84
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1800264D0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z @ 0x180006CAC (-GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefaultProgramsMatches::Next(CDefaultProgramsMatches *this, struct CAssocHandler **a2)
{
  unsigned int v2; // edi
  DWORD v5; // edx
  BYTE *lpData; // r9
  WCHAR *v7; // r8
  HKEY v8; // rcx
  LSTATUS v9; // eax
  bool v10; // sf
  LSTATUS v11; // eax
  bool v12; // sf
  LSTATUS v14; // eax
  bool v15; // sf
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
      lpData = (BYTE *)*((_QWORD *)this + 2);
      v7 = (WCHAR *)*((_QWORD *)this + 1);
      v8 = (HKEY)*((_QWORD *)this + 5);
      cchValueName = *((_DWORD *)this + 6);
      cbData = *((_DWORD *)this + 7);
      *((_DWORD *)this + 8) = v5 + 1;
      v9 = RegEnumValueW(v8, v5, v7, &cchValueName, 0LL, &Type, lpData, &cbData);
      v10 = v9 < 0;
      if ( v9 > 0 )
        v10 = 1;
      if ( v10 )
        break;
      if ( Type == 1 )
      {
        v11 = RegOpenKeyExW(*((HKEY *)this + 7), *((LPCWSTR *)this + 2), 0, 0x20019u, &hKey);
        v12 = v11 < 0;
        if ( v11 > 0 )
          v12 = 1;
        if ( !v12 )
          goto LABEL_10;
        v14 = RegOpenKeyExW(*((HKEY *)this + 7), *((LPCWSTR *)this + 2), 0, 0x20219u, &hKey);
        v15 = v14 < 0;
        if ( v14 > 0 )
          v15 = 1;
        if ( !v15 )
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
