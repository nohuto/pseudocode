/*
 * XREFs of ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801E50C4
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E321C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E37D0 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x1801E49A4 (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x1801E54B0 (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x1801E5BF4 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801E6B50 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801E73F8 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801E7630 (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000DE28 (--_U@YAPEAX_K@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801E2584 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_ @ 0x1801E2BFC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E2C20 (WPP_SF_D.c)
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x1801E4800 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801E6598 (-Copy@CString@@QEAAJPEB_W@Z.c)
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
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // eax
  wchar_t *pvData; // rax
  __int64 v19; // r9
  wchar_t *v20; // rsi
  LSTATUS v21; // eax
  int v22; // eax
  CString *v23; // rcx
  unsigned __int16 v24; // dx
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
    v20 = pvData;
    if ( !pvData )
    {
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 105LL, &WPP_5ab2f6bb97ca377b11c2f74a341f8d40_Traceguids, v19);
      goto LABEL_32;
    }
    v21 = RegGetValueW(hkey, 0LL, (LPCWSTR)a3, 2u, 0LL, pvData, &pcbData);
    if ( v21 )
    {
      v22 = ERROR_HR_FROM_WIN32(v21);
      v10 = v22;
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_31;
      v24 = 106;
    }
    else
    {
      v22 = CString::Copy(a5, v20);
      v10 = v22;
      if ( v22 >= 0 )
      {
        v10 = 0;
        goto LABEL_31;
      }
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_31;
      v24 = 107;
    }
    WPP_SF_D(*((_QWORD *)v23 + 2), v24, (__int64)&WPP_5ab2f6bb97ca377b11c2f74a341f8d40_Traceguids, v22);
LABEL_31:
    operator delete(v20);
    goto LABEL_32;
  }
  if ( a4 )
  {
    if ( a6 )
      v17 = UtilExpandEnvVariable((LPCWSTR)a4, a5, v15, v16);
    else
      v17 = CString::Copy(a5, a4);
  }
  else
  {
    v17 = ERROR_HR_FROM_WIN32(ValueW);
  }
  v10 = v17;
LABEL_32:
  if ( hkey )
  {
    if ( hkey != v9 )
      RegCloseKey(hkey);
  }
  return v10;
}
