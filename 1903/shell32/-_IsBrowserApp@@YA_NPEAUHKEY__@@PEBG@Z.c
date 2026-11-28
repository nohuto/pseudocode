/*
 * XREFs of ?_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z @ 0x18006FA0C
 * Callers:
 *     ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18006F7B8 (-_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 * Callees:
 *     SHRegOpenKeyMergeWow64 @ 0x180052CD4 (SHRegOpenKeyMergeWow64.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B1EE8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

bool __fastcall _IsBrowserApp(HKEY a1, const unsigned __int16 *a2, __int64 a3)
{
  bool v3; // bl
  const WCHAR **v4; // rsi
  unsigned int v5; // edi
  const WCHAR *v6; // r8
  char v7; // al
  const WCHAR *v8; // rdx
  LSTATUS ValueW; // eax
  signed int v10; // ebx
  HKEY hkey; // [rsp+40h] [rbp-88h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-80h] BYREF
  _BYTE pvData[80]; // [rsp+50h] [rbp-78h] BYREF

  if ( (int)SHRegOpenKeyMergeWow64(a1, a2, a3, &hkey) < 0 )
    return 0;
  v3 = 1;
  v4 = (const WCHAR **)&c_rgszBrowserExts;
  v5 = 0;
  do
  {
    if ( v5 >= 2 )
      break;
    v6 = *v4;
    if ( *v4 )
    {
      v7 = 1;
      if ( *v6 == 46 )
        continue;
    }
    v7 = 0;
    pcbData = 78;
    v8 = L"FileAssociations";
    if ( !v7 )
      v8 = L"UrlAssociations";
    ValueW = RegGetValueW(hkey, v8, v6, 2u, 0LL, pvData, &pcbData);
    v10 = ValueW;
    if ( ValueW > 0 )
      v10 = (unsigned __int16)ValueW | 0x80070000;
    ++v5;
    ++v4;
    v3 = v10 >= 0;
  }
  while ( v3 );
  if ( v3 && (int)SHRegGetBOOLWithREGSAM(hkey, 0LL, L"Hidden", 0, (int *)&pcbData) >= 0 && pcbData )
    v3 = 0;
  RegCloseKey(hkey);
  return v3;
}
