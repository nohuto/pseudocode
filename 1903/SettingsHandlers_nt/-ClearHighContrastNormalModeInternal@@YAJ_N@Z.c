/*
 * XREFs of ?ClearHighContrastNormalModeInternal@@YAJ_N@Z @ 0x1801F456C
 * Callers:
 *     ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z @ 0x1800DD59C (-ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@.c)
 *     ?EoAClearHighContrastNormalMode@@YAJXZ @ 0x1801F4868 (-EoAClearHighContrastNormalMode@@YAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     _anonymous_namespace_::GetHighContrastNumber @ 0x180089CF0 (_anonymous_namespace_--GetHighContrastNumber.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ClearHighContrastNormalModeInternal()
{
  int Instance; // ebx
  LSTATUS ValueW; // eax
  bool v2; // sf
  bool v3; // di
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv[3]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR pvData[264]; // [rsp+68h] [rbp-A0h] BYREF

  ppv[1] = (LPVOID)-2LL;
  ppv[0] = 0LL;
  Instance = CoCreateInstance(&CLSID_ThemeManager2, 0LL, 0x17u, &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000, ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv[0] + 24LL))(ppv[0], 2LL);
    if ( Instance >= 0 )
    {
      memset_0(pvData, 0, 0x208uLL);
      pcbData[0] = 520;
      ValueW = RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\HighContrast",
                 L"Pre-High Contrast Scheme",
                 2u,
                 0LL,
                 pvData,
                 pcbData);
      v2 = ValueW < 0;
      if ( ValueW )
      {
        pvData[0] = 0;
        if ( ValueW > 0 )
          v2 = 1;
      }
      if ( v2 )
        goto LABEL_14;
      v3 = 0;
      pcbData[0] = -1;
      Instance = anonymous_namespace_::GetHighContrastNumber((__int64)ppv[0], pvData, pcbData);
      if ( Instance >= 0 )
      {
        v3 = (signed int)pcbData[0] > 0;
        Instance = 0;
      }
      if ( Instance < 0 )
        goto LABEL_14;
      if ( !v3 )
        Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, WCHAR *, __int64, _DWORD))(*(_QWORD *)ppv[0] + 160LL))(
                     ppv[0],
                     0LL,
                     pvData,
                     384LL,
                     0);
      if ( Instance < 0 || v3 )
      {
LABEL_14:
        Instance = (*(__int64 (__fastcall **)(LPVOID, DWORD *))(*(_QWORD *)ppv[0] + 112LL))(ppv[0], pcbData);
        if ( Instance >= 0 )
          Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, int, _DWORD))(*(_QWORD *)ppv[0] + 96LL))(
                       ppv[0],
                       0LL,
                       pcbData[0],
                       1LL,
                       384,
                       0);
      }
    }
  }
  if ( ppv[0] )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
  return (unsigned int)Instance;
}
