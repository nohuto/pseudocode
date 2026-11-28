/*
 * XREFs of ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x1801DA724
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801D95A4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801D83C4 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_ @ 0x1801D8A1C (WPP_SF_.c)
 *     WPP_SF_DD @ 0x1801D8A7C (WPP_SF_DD.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801DAE44 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 */

__int64 __fastcall UtilGetManufacturerInformation(
        struct CString *a1,
        struct CString *a2,
        struct CString *a3,
        __int64 a4)
{
  int v8; // r14d
  LSTATUS v9; // eax
  __int64 v10; // r9
  signed int v11; // edi
  unsigned int v12; // esi
  HKEY v13; // rcx
  const wchar_t *v14; // r8
  __int64 v15; // r9
  CString *v16; // rcx
  HKEY v17; // rcx
  const wchar_t *v18; // r8
  PHKEY phkResult; // [rsp+20h] [rbp-20h]
  HKEY hKey; // [rsp+80h] [rbp+40h] BYREF
  HKEY v21; // [rsp+98h] [rbp+58h] BYREF

  v21 = 0LL;
  hKey = 0LL;
  if ( !a1 )
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 113LL, &WPP_5f34e45f26513f6524fd61b0b7aa06da_Traceguids, a4);
    return 2147942487LL;
  }
  v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Platform\\DeviceTargetingInfo", 0, 1u, &hKey);
  v9 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation", 0, 1u, &v21);
  v11 = v9;
  if ( !v8 )
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 115LL, &WPP_5f34e45f26513f6524fd61b0b7aa06da_Traceguids, v10);
    v13 = hKey;
    v14 = L"PhoneManufacturer";
LABEL_23:
    UtilRegGetString(v13, 0LL, v14, 0LL, a1, 0, 0);
    if ( a3 )
    {
      if ( v11 )
      {
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 )
          goto LABEL_30;
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 117LL, &WPP_5f34e45f26513f6524fd61b0b7aa06da_Traceguids, v15);
      }
      else
      {
        UtilRegGetString(v21, 0LL, L"BIOSVersion", 0LL, a3, 0, 0);
      }
    }
    v16 = WPP_GLOBAL_Control;
LABEL_30:
    if ( a2 )
    {
      if ( v8 )
      {
        if ( v16 != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 4) != 0 )
          WPP_SF_(*((_QWORD *)v16 + 2), 119LL, &WPP_5f34e45f26513f6524fd61b0b7aa06da_Traceguids, v15);
        v17 = v21;
        v18 = L"SystemProductName";
      }
      else
      {
        if ( v16 != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 4) != 0 )
          WPP_SF_(*((_QWORD *)v16 + 2), 118LL, &WPP_5f34e45f26513f6524fd61b0b7aa06da_Traceguids, v15);
        v17 = hKey;
        v18 = L"PhoneManufacturerModelName";
      }
      UtilRegGetString(v17, 0LL, v18, 0LL, a2, 0, 0);
    }
    v12 = 0;
    goto LABEL_42;
  }
  if ( !v9 )
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 116LL, &WPP_5f34e45f26513f6524fd61b0b7aa06da_Traceguids, v10);
    v13 = v21;
    v14 = L"SystemManufacturer";
    goto LABEL_23;
  }
  v12 = ERROR_HR_FROM_WIN32(v9);
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    if ( v11 > 0 )
      v11 = (unsigned __int16)v11 | 0x80070000;
    if ( v8 > 0 )
      v8 = (unsigned __int16)v8 | 0x80070000;
    LODWORD(phkResult) = v11;
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x72u,
      (__int64)&WPP_5f34e45f26513f6524fd61b0b7aa06da_Traceguids,
      v8,
      phkResult);
  }
LABEL_42:
  if ( hKey )
  {
    RegCloseKey(hKey);
    hKey = 0LL;
  }
  if ( v21 )
    RegCloseKey(v21);
  return v12;
}
