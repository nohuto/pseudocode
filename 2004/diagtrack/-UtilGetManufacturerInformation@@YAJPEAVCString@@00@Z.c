/*
 * XREFs of ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x1800B5C60
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800B62F4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1800B6CC4 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1800B8930 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     WPP_SF_ @ 0x1800BBFC8 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x18023F5C8 (WPP_SF_DD.c)
 */

__int64 __fastcall UtilGetManufacturerInformation(struct CString *a1, struct CString *a2, struct CString *a3)
{
  int v7; // r14d
  LSTATUS v8; // eax
  signed int v9; // edi
  unsigned int v10; // esi
  HKEY v11; // rcx
  const wchar_t *v12; // r8
  _QWORD *v13; // rcx
  HKEY v14; // rcx
  const wchar_t *v15; // r8
  HKEY hKey; // [rsp+80h] [rbp+40h] BYREF
  HKEY phkResult; // [rsp+98h] [rbp+58h] BYREF

  phkResult = 0LL;
  hKey = 0LL;
  if ( !a1 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 112LL, &WPP_9f7f94c37a52391d2d979f653f854e94_Traceguids);
    return 2147942487LL;
  }
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Platform\\DeviceTargetingInfo", 0, 1u, &hKey);
  v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation", 0, 1u, &phkResult);
  v9 = v8;
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 114LL, &WPP_9f7f94c37a52391d2d979f653f854e94_Traceguids);
    v11 = hKey;
    v12 = L"PhoneManufacturer";
LABEL_23:
    UtilRegGetString(v11, 0LL, v12, 0LL, a1, 0, 0);
    if ( a3 )
    {
      if ( v9 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 )
          goto LABEL_30;
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 116LL, &WPP_9f7f94c37a52391d2d979f653f854e94_Traceguids);
      }
      else
      {
        UtilRegGetString(phkResult, 0LL, L"BIOSVersion", 0LL, a3, 0, 0);
      }
    }
    v13 = WPP_GLOBAL_Control;
LABEL_30:
    if ( a2 )
    {
      if ( v7 )
      {
        if ( v13 != &WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 4) != 0 )
          WPP_SF_(v13[2], 118LL, &WPP_9f7f94c37a52391d2d979f653f854e94_Traceguids);
        v14 = phkResult;
        v15 = L"SystemProductName";
      }
      else
      {
        if ( v13 != &WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 4) != 0 )
          WPP_SF_(v13[2], 117LL, &WPP_9f7f94c37a52391d2d979f653f854e94_Traceguids);
        v14 = hKey;
        v15 = L"PhoneManufacturerModelName";
      }
      UtilRegGetString(v14, 0LL, v15, 0LL, a2, 0, 0);
    }
    v10 = 0;
    goto LABEL_42;
  }
  if ( !v8 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 115LL, &WPP_9f7f94c37a52391d2d979f653f854e94_Traceguids);
    v11 = phkResult;
    v12 = L"SystemManufacturer";
    goto LABEL_23;
  }
  v10 = ERROR_HR_FROM_WIN32(v8);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    if ( v9 > 0 )
      v9 = (unsigned __int16)v9 | 0x80070000;
    if ( v7 > 0 )
      v7 = (unsigned __int16)v7 | 0x80070000;
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      113LL,
      &WPP_9f7f94c37a52391d2d979f653f854e94_Traceguids,
      (unsigned int)v7,
      v9);
  }
LABEL_42:
  if ( hKey )
  {
    RegCloseKey(hKey);
    hKey = 0LL;
  }
  if ( phkResult )
    RegCloseKey(phkResult);
  return v10;
}
