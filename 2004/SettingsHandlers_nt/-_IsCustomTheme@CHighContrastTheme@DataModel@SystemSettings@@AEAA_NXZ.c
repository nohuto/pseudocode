/*
 * XREFs of ?_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180064680
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180063420 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800131E8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

bool __fastcall SystemSettings::DataModel::CHighContrastTheme::_IsCustomTheme(
        SystemSettings::DataModel::CHighContrastTheme *this)
{
  bool v2; // di
  int v3; // eax
  unsigned __int16 v5[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR String2[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( !*((_QWORD *)this + 32) || *((_DWORD *)this + 62) != 5 )
    return 0;
  v2 = 1;
  memset_0(v5, 0, 0x208uLL);
  if ( (int)SHGetFolderPathEx(&FOLDERID_LocalAppData, 0LL, 0LL, v5, 260) >= 0
    && (int)StringCchCatW(v5, 260LL, (char *)L"\\Microsoft\\Windows\\Themes") >= 0 )
  {
    memset_0(String2, 0, 0x208uLL);
    if ( (int)StringCchPrintfW((wchar_t *)String2, 260LL, L"%s\\custom.theme", v5) < 0
      || (v3 = CompareStringOrdinal(*((LPCWCH *)this + 32), -1, String2, -1, 1), v2 = v3 != 2) )
    {
      if ( (int)StringCchPrintfW((wchar_t *)String2, 260LL, L"%s\\roamed.theme", v5) >= 0 )
        return CompareStringOrdinal(*((LPCWCH *)this + 32), -1, String2, -1, 1) != 2;
    }
  }
  return v2;
}
