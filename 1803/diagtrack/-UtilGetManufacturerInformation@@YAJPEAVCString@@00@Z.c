/*
 * XREFs of ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x18018506C
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180183F28 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180182E7C (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_ @ 0x180183464 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x180183484 (WPP_SF_DD.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x18018576C (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 */

__int64 __fastcall UtilGetManufacturerInformation(struct CString *a1, struct CString *a2, struct CString *a3)
{
  int v7; // r14d
  LSTATUS v8; // eax
  LSTATUS v9; // edi
  unsigned int v10; // esi
  HKEY v11; // rcx
  const unsigned __int16 *v12; // r8
  CString *v13; // rcx
  HKEY v14; // rcx
  const unsigned __int16 *v15; // r8
  HKEY hKey; // [rsp+80h] [rbp+40h] BYREF
  HKEY phkResult; // [rsp+98h] [rbp+58h] BYREF

  phkResult = 0LL;
  hKey = 0LL;
  if ( !a1 )
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x70u, (__int64)&WPP_c6871a7be0bb37ae72c756bacb435a1f_Traceguids);
    return 2147942487LL;
  }
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Platform\\DeviceTargetingInfo", 0, 1u, &hKey);
  v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation", 0, 1u, &phkResult);
  v9 = v8;
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x72u, (__int64)&WPP_c6871a7be0bb37ae72c756bacb435a1f_Traceguids);
    v11 = hKey;
    v12 = L"PhoneManufacturer";
LABEL_21:
    UtilRegGetString(v11, 0LL, v12, 0LL, a1, 0, 0);
    if ( a3 )
    {
      if ( v9 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 )
          goto LABEL_28;
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x74u, (__int64)&WPP_c6871a7be0bb37ae72c756bacb435a1f_Traceguids);
      }
      else
      {
        UtilRegGetString(phkResult, 0LL, L"BIOSVersion", 0LL, a3, 0, 0);
      }
    }
    v13 = WPP_GLOBAL_Control;
LABEL_28:
    if ( a2 )
    {
      if ( v7 )
      {
        if ( v13 != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 4) != 0 )
          WPP_SF_(*((_QWORD *)v13 + 2), 0x76u, (__int64)&WPP_c6871a7be0bb37ae72c756bacb435a1f_Traceguids);
        v14 = phkResult;
        v15 = L"SystemProductName";
      }
      else
      {
        if ( v13 != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 4) != 0 )
          WPP_SF_(*((_QWORD *)v13 + 2), 0x75u, (__int64)&WPP_c6871a7be0bb37ae72c756bacb435a1f_Traceguids);
        v14 = hKey;
        v15 = L"PhoneManufacturerModelName";
      }
      UtilRegGetString(v14, 0LL, v15, 0LL, a2, 0, 0);
    }
    v10 = 0;
    goto LABEL_40;
  }
  if ( !v8 )
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x73u, (__int64)&WPP_c6871a7be0bb37ae72c756bacb435a1f_Traceguids);
    v11 = phkResult;
    v12 = L"SystemManufacturer";
    goto LABEL_21;
  }
  v10 = ERROR_HR_FROM_WIN32(v8);
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    if ( v7 > 0 )
      v7 = (unsigned __int16)v7 | 0x80070000;
    WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x71u, (__int64)&WPP_c6871a7be0bb37ae72c756bacb435a1f_Traceguids, v7);
  }
LABEL_40:
  if ( hKey )
  {
    RegCloseKey(hKey);
    hKey = 0LL;
  }
  if ( phkResult )
    RegCloseKey(phkResult);
  return v10;
}
