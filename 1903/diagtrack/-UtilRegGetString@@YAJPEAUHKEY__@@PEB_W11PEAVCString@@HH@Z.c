/*
 * XREFs of ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801E5344
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E34EC (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E3A50 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x1801E4C24 (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x1801E5730 (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x1801E5E74 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801E6DD0 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801E7678 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801E78B0 (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000DB68 (--_U@YAPEAX_K@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801E2854 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_ @ 0x1801E2ECC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E2EF0 (WPP_SF_D.c)
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x1801E4A80 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801E6818 (-Copy@CString@@QEAAJPEB_W@Z.c)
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
  LSTATUS v12; // eax
  int v13; // eax
  LSTATUS ValueW; // eax
  unsigned int v15; // eax
  wchar_t *pvData; // rax
  wchar_t *v17; // rsi
  LSTATUS v18; // eax
  int v19; // eax
  CString *v20; // rcx
  unsigned __int16 v21; // dx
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
    v12 = RegOpenKeyExW(a1, (LPCWSTR)a2, 0, a7 != 0 ? 257 : 1, &hkey);
    if ( v12 )
    {
      v13 = ERROR_HR_FROM_WIN32(v12);
      v10 = v13;
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x68u,
          (__int64)&WPP_5ab2f6bb97ca377b11c2f74a341f8d40_Traceguids,
          v13);
      goto LABEL_32;
    }
    a1 = hkey;
  }
  ValueW = RegGetValueW(a1, 0LL, (LPCWSTR)a3, 2u, 0LL, 0LL, &pcbData);
  if ( !ValueW )
  {
    pvData = (wchar_t *)operator new[](saturated_mul(((unsigned __int64)pcbData >> 1) + 1, 2uLL));
    v17 = pvData;
    if ( !pvData )
    {
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x69u, (__int64)&WPP_5ab2f6bb97ca377b11c2f74a341f8d40_Traceguids);
      goto LABEL_32;
    }
    v18 = RegGetValueW(hkey, 0LL, (LPCWSTR)a3, 2u, 0LL, pvData, &pcbData);
    if ( v18 )
    {
      v19 = ERROR_HR_FROM_WIN32(v18);
      v10 = v19;
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_31;
      v21 = 106;
    }
    else
    {
      v19 = CString::Copy(a5, v17);
      v10 = v19;
      if ( v19 >= 0 )
      {
        v10 = 0;
        goto LABEL_31;
      }
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_31;
      v21 = 107;
    }
    WPP_SF_D(*((_QWORD *)v20 + 2), v21, (__int64)&WPP_5ab2f6bb97ca377b11c2f74a341f8d40_Traceguids, v19);
LABEL_31:
    operator delete(v17);
    goto LABEL_32;
  }
  if ( a4 )
  {
    if ( a6 )
      v15 = UtilExpandEnvVariable((LPCWSTR)a4, a5);
    else
      v15 = CString::Copy(a5, a4);
  }
  else
  {
    v15 = ERROR_HR_FROM_WIN32(ValueW);
  }
  v10 = v15;
LABEL_32:
  if ( hkey )
  {
    if ( hkey != v9 )
      RegCloseKey(hkey);
  }
  return v10;
}
