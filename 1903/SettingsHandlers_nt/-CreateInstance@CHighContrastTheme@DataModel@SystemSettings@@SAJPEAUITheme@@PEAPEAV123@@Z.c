/*
 * XREFs of ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x1800DDB8C
 * Callers:
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x1800E0280 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800D858C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DA688 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??0CHighContrastTheme@DataModel@SystemSettings@@QEAA@XZ @ 0x1800DD09C (--0CHighContrastTheme@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x1800E04AC (-_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::CreateInstance(
        struct ITheme *a1,
        STRSAFE_LPWSTR **a2)
{
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v5; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  STRSAFE_LPWSTR *v8; // rsi
  int CustomThemePath; // edi
  unsigned __int16 **v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // r9
  STRSAFE_LPWSTR *v14; // r14
  __int64 v15; // rdx
  SystemSettings::DataModel::CHighContrastTheme *v16; // rcx
  unsigned __int64 v17; // r8
  __int64 v19; // [rsp+28h] [rbp-E0h]
  __int64 v20; // [rsp+28h] [rbp-E0h]
  wchar_t *Str; // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v22; // [rsp+40h] [rbp-C8h] BYREF
  BSTR bstrString[2]; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t SubStr[264]; // [rsp+58h] [rbp-B0h] BYREF

  bstrString[1] = (BSTR)-2LL;
  *a2 = 0LL;
  v4 = 0LL;
  v22 = 0LL;
  v5 = (RTL_SRWLOCK *)operator new(0x180uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = 0LL;
  if ( v5 )
  {
    v4 = SystemSettings::DataModel::CHighContrastTheme::CHighContrastTheme(v5);
    v22 = v4;
    v7 = (unsigned __int64)v4;
    v8 = (STRSAFE_LPWSTR *)v4;
  }
  if ( !v7 )
  {
    CustomThemePath = -2147024882;
    goto LABEL_25;
  }
  if ( a1 )
  {
    CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)a1 + 24LL))(a1, bstrString);
    if ( CustomThemePath < 0 )
      goto LABEL_25;
    v12 = -1LL;
    v13 = -1LL;
    do
      ++v13;
    while ( bstrString[0][v13] );
    CustomThemePath = _AllocStringWorker<CTCoAllocPolicy>(
                        0LL,
                        v11,
                        (const unsigned __int16 *)bstrString[0],
                        v13,
                        v19,
                        v8 + 33);
    v14 = v8;
    if ( CustomThemePath >= 0 )
    {
      CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64, wchar_t **))(*(_QWORD *)a1 + 280LL))(
                          a1,
                          0xFFFFFFFFLL,
                          &Str);
      if ( CustomThemePath >= 0 )
      {
        do
          ++v12;
        while ( Str[v12] );
        CustomThemePath = _AllocStringWorker<CTCoAllocPolicy>(0LL, v15, Str, v12, v20, v8 + 32);
        v14 = v8;
        if ( CustomThemePath >= 0 )
        {
          memset_0(SubStr, 0, 0x208uLL);
          CustomThemePath = SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(v16, SubStr, v17);
          if ( CustomThemePath >= 0 )
          {
            if ( wcsstr(Str, SubStr) )
              LODWORD(v4[31].Ptr) = 5;
            else
              CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, STRSAFE_LPWSTR *))(*(_QWORD *)a1 + 456LL))(
                                  a1,
                                  v8 + 31);
            v14 = v8;
          }
        }
        SysFreeString((BSTR)Str);
      }
    }
    SysFreeString(bstrString[0]);
    v8 = v14;
  }
  else
  {
    CustomThemePath = _AllocStringWorker<CTCoAllocPolicy>(
                        v7,
                        v6,
                        L"D2085E9E-6DF2-485F-9C52-B3D9804EBEF6",
                        0x24uLL,
                        v19,
                        v8 + 32);
    if ( CustomThemePath < 0 )
      goto LABEL_25;
    CustomThemePath = SystemSettings::DataModel::GetResourceStringById(
                        (SystemSettings::DataModel *)L"NotHighContrastTheme",
                        v8 + 33,
                        v10);
    if ( CustomThemePath < 0 )
      goto LABEL_25;
    LODWORD(v4[43].Ptr) = 2;
  }
  if ( CustomThemePath >= 0 )
  {
    v22 = 0LL;
    *a2 = v8;
  }
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)CustomThemePath;
}
