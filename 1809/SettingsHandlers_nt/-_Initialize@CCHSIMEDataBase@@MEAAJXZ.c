/*
 * XREFs of ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18016A520
 * Callers:
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18016A9B0 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 *     ?_Initialize@CCHSWubiIMEData@@MEAAJXZ @ 0x18016B6A0 (-_Initialize@CCHSWubiIMEData@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180051AA8 (-IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XAMLLanguageBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180052198 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XAMLLanguageBar@@@wil@@CAX_NW4Report.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800B7180 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800C37C4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180108B7C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x1801604E8 (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180169890 (-_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x180169EAC (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x180169FA4 (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?_GetStringValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016A0B8 (-_GetStringValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?stod@std@@YANAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_K@Z @ 0x18016DD5C (-stod@std@@YANAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@PEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCHSIMEDataBase::_Initialize(CCHSIMEDataBase *this)
{
  double v1; // xmm0_8
  int v3; // eax
  unsigned int v4; // ebx
  int SubKeyForAppContainer; // eax
  int v7; // ecx
  HKEY v8; // rbx
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  char *v11; // rax
  const char *v12; // r9
  const unsigned __int16 *v13; // rdx
  const unsigned __int16 *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int pvParam; // [rsp+20h] [rbp-78h] BYREF
  bool v19[4]; // [rsp+24h] [rbp-74h] BYREF
  HKEY hKey; // [rsp+28h] [rbp-70h] BYREF
  __int16 v21; // [rsp+30h] [rbp-68h] BYREF
  HKEY hkey[2]; // [rsp+38h] [rbp-60h] BYREF
  wchar_t String[8]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v24; // [rsp+58h] [rbp-40h]
  __int64 v25; // [rsp+60h] [rbp-38h]
  void *v26[4]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  hkey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 5;
  *((_DWORD *)this + 12) = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 56,
    (char *)L"Microsoft YaHei UI",
    0xFFFFFFFFFFFFFFFFuLL);
  *((_WORD *)this + 18) = 257;
  *((_DWORD *)this + 10) = 0;
  *((_BYTE *)this + 44) = 0;
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v3 = _CreateSubKeyForAppContainer(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", &hKey);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2158LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)v3);
LABEL_3:
    if ( hKey )
      RegCloseKey(hKey);
    return v4;
  }
  hkey[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    hkey,
    0LL);
  SubKeyForAppContainer = _CreateSubKeyForAppContainer(*((LPCWSTR *)this + 2), hkey);
  v4 = SubKeyForAppContainer;
  if ( SubKeyForAppContainer < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2161LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)SubKeyForAppContainer);
    if ( hkey[0] )
      RegCloseKey(hkey[0]);
    goto LABEL_3;
  }
  if ( _GetDWORDValueInHKEY(hKey, (const WCHAR *)L"Default Mode", &pvParam) >= 0 )
  {
    if ( pvParam )
    {
      if ( pvParam == 1 )
        *((_DWORD *)this + 7) = 1;
    }
    else
    {
      *((_DWORD *)this + 7) = 0;
    }
  }
  if ( _GetDWORDValueInHKEY(hKey, (const WCHAR *)L"Floating Icon Time Key", &pvParam) >= 0 )
  {
    v7 = 1000;
    if ( pvParam == 1000 || (v7 = 3000, pvParam == 3000) )
    {
      *((_DWORD *)this + 10) = v7;
    }
    else if ( !pvParam )
    {
      *((_DWORD *)this + 10) = 0;
    }
  }
  v8 = hkey[0];
  if ( _GetBoolValueInHKEY(hkey[0], (const WCHAR *)L"EnableFixedCandidateCountMode", v19) >= 0 )
  {
    if ( v19[0] )
    {
      if ( _GetDWORDValueInHKEY(v8, (const WCHAR *)L"MaxCandidates", &pvParam) >= 0 )
      {
        if ( pvParam - 3 > 6 )
          *((_DWORD *)this + 8) = 5;
        else
          *((_DWORD *)this + 8) = pvParam - 2;
      }
    }
    else
    {
      *((_DWORD *)this + 8) = 0;
    }
  }
  v25 = 7LL;
  v24 = 0LL;
  String[0] = 0;
  if ( (int)_GetStringValueInHKEY(v8, L"FontStyle", (void **)String) >= 0 )
  {
    std::stod(String);
    if ( v1 == 11.25 )
    {
      *((_DWORD *)this + 12) = 0;
    }
    else if ( v1 == 13.5 )
    {
      *((_DWORD *)this + 12) = 1;
    }
    else if ( v1 == 15.0 )
    {
      *((_DWORD *)this + 12) = 2;
    }
    else if ( v1 == 18.0 )
    {
      *((_DWORD *)this + 12) = 3;
    }
    v21 = 59;
    v10 = std::wstring::rfind((char *)String, (char *)&v21, v9, 1uLL);
    if ( v10 != -1LL )
    {
      try
      {
        v11 = (char *)std::wstring::substr(String, v26, v10 + 1, 0xFFFFFFFFFFFFFFFFuLL);
        if ( *((_QWORD *)v11 + 3) >= 8uLL )
          v11 = *(char **)v11;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)this + 56,
          v11,
          0xFFFFFFFFFFFFFFFFuLL);
        std::wstring::_Tidy(v26, 1, 0LL);
      }
      catch ( ... )
      {
        pvParam = wil::details::in1diag3::Return_CaughtException(
                    retaddr,
                    2255LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
                    v12);
        std::wstring::_Tidy((void **)String, 1, 0LL);
        if ( hkey[0] )
          RegCloseKey(hkey[0]);
        if ( hKey )
          RegCloseKey(hKey);
        return pvParam;
      }
    }
  }
  if ( _GetBoolValueInHKEY(v8, (const WCHAR *)L"ShowSymbolViewActionButton", v19) >= 0 )
    *((_BYTE *)this + 36) = v19[0];
  if ( _GetDWORDValueInHKEY(v8, (const WCHAR *)L"ContextMenuFlags", &pvParam) >= 0 )
    *((_BYTE *)this + 37) = pvParam == *((_DWORD *)this + 6);
  if ( Tsf3OverrideUtil::IsTsf3OverrideEnabled(*((Tsf3OverrideUtil **)this + 1), v13, v14) )
  {
    LOBYTE(v15) = 3;
    wil::Feature<__WilFeatureTraits_Feature_XAMLLanguageBar>::ReportUsageToService(v16, v15, v17);
  }
  pvParam = 1;
  if ( SystemParametersInfoW(0x1050u, 0, &pvParam, 0) )
    *((_BYTE *)this + 44) = pvParam != 0;
  std::wstring::_Tidy((void **)String, 1, 0LL);
  if ( v8 )
    RegCloseKey(v8);
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
