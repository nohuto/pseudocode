/*
 * XREFs of ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x18018576C
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180183A34 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180183F28 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x18018506C (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x180185B70 (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x1801862A0 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801871BC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180187A58 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180187C80 (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000CFB8 (--_U@YAPEAX_K@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180182E7C (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_ @ 0x180183464 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801834C8 (WPP_SF_D.c)
 *     ?UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z @ 0x180184ED0 (-UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x180186C28 (-Copy@CString@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall UtilRegGetString(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        const WCHAR *a4,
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
  unsigned __int16 *pvData; // rax
  unsigned __int16 *v17; // rsi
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
    v12 = RegOpenKeyExW(a1, a2, 0, a7 != 0 ? 257 : 1, &hkey);
    if ( v12 )
    {
      v13 = ERROR_HR_FROM_WIN32(v12);
      v10 = v13;
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x67u,
          (__int64)&WPP_c6871a7be0bb37ae72c756bacb435a1f_Traceguids,
          v13);
      goto LABEL_32;
    }
    a1 = hkey;
  }
  ValueW = RegGetValueW(a1, 0LL, a3, 2u, 0LL, 0LL, &pcbData);
  if ( !ValueW )
  {
    pvData = (unsigned __int16 *)operator new[](saturated_mul(((unsigned __int64)pcbData >> 1) + 1, 2uLL));
    v17 = pvData;
    if ( !pvData )
    {
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x68u, (__int64)&WPP_c6871a7be0bb37ae72c756bacb435a1f_Traceguids);
      goto LABEL_32;
    }
    v18 = RegGetValueW(hkey, 0LL, a3, 2u, 0LL, pvData, &pcbData);
    if ( v18 )
    {
      v19 = ERROR_HR_FROM_WIN32(v18);
      v10 = v19;
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_31;
      v21 = 105;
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
      v21 = 106;
    }
    WPP_SF_D(*((_QWORD *)v20 + 2), v21, (__int64)&WPP_c6871a7be0bb37ae72c756bacb435a1f_Traceguids, v19);
LABEL_31:
    operator delete(v17);
    goto LABEL_32;
  }
  if ( a4 )
  {
    if ( a6 )
      v15 = UtilExpandEnvVariable(a4, a5);
    else
      v15 = CString::Copy(a5, (const unsigned __int16 *)a4);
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
