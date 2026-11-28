/*
 * XREFs of ?ClearHighContrastNormalModeInternal@@YAJ_N@Z @ 0x18021F8D0
 * Callers:
 *     ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z @ 0x1800B6A34 (-ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@.c)
 *     ?EoAClearHighContrastNormalMode@@YAJXZ @ 0x18021FB94 (-EoAClearHighContrastNormalMode@@YAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?IsThemeHighContrast@@YAJPEAUIThemeManager2@@PEBGPEA_N@Z @ 0x1802203CC (-IsThemeHighContrast@@YAJPEAUIThemeManager2@@PEBGPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ClearHighContrastNormalModeInternal()
{
  HRESULT Instance; // ebx
  int ValueW; // eax
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct IThemeManager2 *ppv[3]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 pvData[264]; // [rsp+68h] [rbp-A0h] BYREF

  ppv[1] = (struct IThemeManager2 *)-2LL;
  ppv[0] = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ThemeManager2,
               0LL,
               0x17u,
               &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000,
               (LPVOID *)ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(struct IThemeManager2 *, __int64))(*(_QWORD *)ppv[0] + 24LL))(ppv[0], 2LL);
    if ( Instance >= 0 )
    {
      memset_0(pvData, 0, 0x208uLL);
      pcbData[1] = 520;
      ValueW = RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\HighContrast",
                 L"Pre-High Contrast Scheme",
                 2u,
                 0LL,
                 pvData,
                 &pcbData[1]);
      if ( ValueW )
      {
        pvData[0] = 0;
        if ( ValueW > 0 )
          ValueW = (unsigned __int16)ValueW | 0x80070000;
      }
      LOBYTE(pcbData[0]) = 0;
      if ( ValueW < 0 )
        goto LABEL_12;
      Instance = IsThemeHighContrast(ppv[0], pvData, (bool *)pcbData);
      if ( Instance < 0 )
        goto LABEL_12;
      if ( !LOBYTE(pcbData[0]) )
        Instance = (*(__int64 (__fastcall **)(struct IThemeManager2 *, _QWORD, unsigned __int16 *, __int64, _DWORD))(*(_QWORD *)ppv[0] + 160LL))(
                     ppv[0],
                     0LL,
                     pvData,
                     384LL,
                     0);
      if ( Instance < 0 || LOBYTE(pcbData[0]) )
      {
LABEL_12:
        Instance = (*(__int64 (__fastcall **)(struct IThemeManager2 *, DWORD *))(*(_QWORD *)ppv[0] + 112LL))(
                     ppv[0],
                     &pcbData[1]);
        if ( Instance >= 0 )
          Instance = (*(__int64 (__fastcall **)(struct IThemeManager2 *, _QWORD, _QWORD, __int64, int, _DWORD))(*(_QWORD *)ppv[0] + 96LL))(
                       ppv[0],
                       0LL,
                       pcbData[1],
                       1LL,
                       384,
                       0);
      }
    }
  }
  if ( ppv[0] )
    (*(void (__fastcall **)(struct IThemeManager2 *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
  return (unsigned int)Instance;
}
