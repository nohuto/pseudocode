/*
 * XREFs of ?_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z @ 0x180035EA4
 * Callers:
 *     ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180035C50 (-_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 * Callees:
 *     SHRegOpenKeyMergeWow64 @ 0x180039184 (SHRegOpenKeyMergeWow64.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800968E8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

bool __fastcall _IsBrowserApp(HKEY a1, const unsigned __int16 *a2)
{
  bool v2; // bl
  const WCHAR **v3; // rsi
  unsigned int v4; // edi
  const WCHAR *v5; // r8
  char v6; // al
  const WCHAR *v7; // rdx
  LSTATUS ValueW; // eax
  signed int v9; // ebx
  HKEY hkey; // [rsp+40h] [rbp-88h]
  DWORD pcbData; // [rsp+48h] [rbp-80h] BYREF
  _BYTE pvData[80]; // [rsp+50h] [rbp-78h] BYREF

  if ( (int)SHRegOpenKeyMergeWow64(a1, a2) < 0 )
    return 0;
  v2 = 1;
  v3 = (const WCHAR **)&c_rgszBrowserExts;
  v4 = 0;
  do
  {
    if ( v4 >= 2 )
      break;
    v5 = *v3;
    if ( *v3 )
    {
      v6 = 1;
      if ( *v5 == 46 )
        continue;
    }
    v6 = 0;
    pcbData = 78;
    v7 = L"FileAssociations";
    if ( !v6 )
      v7 = L"UrlAssociations";
    ValueW = RegGetValueW(hkey, v7, v5, 2u, 0LL, pvData, &pcbData);
    v9 = ValueW;
    if ( ValueW > 0 )
      v9 = (unsigned __int16)ValueW | 0x80070000;
    ++v4;
    ++v3;
    v2 = v9 >= 0;
  }
  while ( v2 );
  if ( v2 && (int)SHRegGetBOOLWithREGSAM(hkey, 0LL, L"Hidden", 0, (int *)&pcbData) >= 0 && pcbData )
    v2 = 0;
  RegCloseKey(hkey);
  return v2;
}
