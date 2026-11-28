/*
 * XREFs of ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x180067904
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1800685F4 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x18006926C (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x180069634 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006A8F4 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x18006B4D0 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x18006B5B8 (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180138450 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x180138F24 (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1800675A8 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180069B3C (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x18014C6E0 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
 *     WPP_SF_D @ 0x180160234 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180161020 (WPP_SF_.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180168148 (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall UtilRegGetString(
        HKEY a1,
        const wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4,
        struct CString *a5,
        int a6,
        int a7)
{
  HKEY v9; // r14
  unsigned int v10; // ebx
  LSTATUS v11; // eax
  LSTATUS ValueW; // eax
  void *pvData; // rsi
  LSTATUS v14; // eax
  int v15; // eax
  const struct std::nothrow_t *v16; // rdx
  unsigned int v18; // eax
  unsigned int v19; // eax
  _QWORD *v20; // rcx
  __int64 v21; // rdx
  HKEY hkey; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+8h] BYREF

  pcbData = 0;
  v9 = a1;
  hkey = a1;
  v10 = -2147467259;
  if ( !a5 )
    return 2147942487LL;
  if ( a2 || a7 )
  {
    v11 = RegOpenKeyExW(a1, (LPCWSTR)a2, 0, a7 != 0 ? 257 : 1, &hkey);
    if ( v11 )
    {
      v18 = ERROR_HR_FROM_WIN32(v11);
      v10 = v18;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 103LL, &WPP_9f7f94c37a52391d2d979f653f854e94_Traceguids, v18);
      goto LABEL_11;
    }
    a1 = hkey;
  }
  ValueW = RegGetValueW(a1, 0LL, (LPCWSTR)a3, 2u, 0LL, 0LL, &pcbData);
  if ( !ValueW )
  {
    pvData = operator new[](saturated_mul(((unsigned __int64)pcbData >> 1) + 1, 2uLL));
    if ( !pvData )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 104LL, &WPP_9f7f94c37a52391d2d979f653f854e94_Traceguids);
      goto LABEL_11;
    }
    v14 = RegGetValueW(hkey, 0LL, (LPCWSTR)a3, 2u, 0LL, pvData, &pcbData);
    if ( v14 )
    {
      v15 = ERROR_HR_FROM_WIN32(v14);
      v10 = v15;
      v20 = WPP_GLOBAL_Control;
      v16 = (const struct std::nothrow_t *)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_10;
      v21 = 105LL;
    }
    else
    {
      v15 = CString::Copy(a5, (const wchar_t *)pvData);
      v10 = v15;
      if ( v15 >= 0 )
      {
        v10 = 0;
LABEL_10:
        operator delete(pvData, v16);
        goto LABEL_11;
      }
      v20 = WPP_GLOBAL_Control;
      v16 = (const struct std::nothrow_t *)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_10;
      v21 = 106LL;
    }
    WPP_SF_D(v20[2], v21, &WPP_9f7f94c37a52391d2d979f653f854e94_Traceguids, (unsigned int)v15);
    goto LABEL_10;
  }
  if ( a4 )
  {
    if ( a6 )
      v19 = UtilExpandEnvVariable((LPCWSTR)a4, a5);
    else
      v19 = CString::Copy(a5, a4);
  }
  else
  {
    v19 = ERROR_HR_FROM_WIN32(ValueW);
  }
  v10 = v19;
LABEL_11:
  if ( hkey )
  {
    if ( hkey != v9 )
      RegCloseKey(hkey);
  }
  return v10;
}
