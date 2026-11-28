/*
 * XREFs of ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18015AAF0
 * Callers:
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18015AF40 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 *     ?_Initialize@CCHSWubiIMEData@@MEAAJXZ @ 0x18015BB80 (-_Initialize@CCHSWubiIMEData@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800AD638 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800FAA14 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18015188C (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180159DDC (-_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x18015A4CC (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x18015A5A8 (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?_GetStringValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18015A6A0 (-_GetStringValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?stod@std@@YANAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_K@Z @ 0x18015DC70 (-stod@std@@YANAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@PEA_K@Z.c)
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
  bool v13[4]; // [rsp+20h] [rbp-88h] BYREF
  unsigned int v14; // [rsp+24h] [rbp-84h] BYREF
  HKEY hKey; // [rsp+28h] [rbp-80h] BYREF
  __int16 v16; // [rsp+30h] [rbp-78h] BYREF
  int pvParam; // [rsp+38h] [rbp-70h] BYREF
  HKEY hkey[2]; // [rsp+40h] [rbp-68h] BYREF
  wchar_t String[8]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v20; // [rsp+60h] [rbp-48h]
  __int64 v21; // [rsp+68h] [rbp-40h]
  void *v22[4]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  hkey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 5;
  *((_DWORD *)this + 10) = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 48,
    (char *)L"Microsoft YaHei UI",
    0xFFFFFFFFFFFFFFFFuLL);
  *((_WORD *)this + 14) = 257;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = 0;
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
      2068LL,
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
  SubKeyForAppContainer = _CreateSubKeyForAppContainer(*((LPCWSTR *)this + 1), hkey);
  v4 = SubKeyForAppContainer;
  if ( SubKeyForAppContainer < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2071LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)SubKeyForAppContainer);
    if ( hkey[0] )
      RegCloseKey(hkey[0]);
    goto LABEL_3;
  }
  if ( _GetDWORDValueInHKEY(hKey, (const WCHAR *)L"Default Mode", &v14) >= 0 )
  {
    if ( v14 )
    {
      if ( v14 == 1 )
        *((_DWORD *)this + 5) = 1;
    }
    else
    {
      *((_DWORD *)this + 5) = 0;
    }
  }
  if ( _GetDWORDValueInHKEY(hKey, (const WCHAR *)L"Floating Icon Time Key", &v14) >= 0 )
  {
    v7 = 1000;
    if ( v14 == 1000 || (v7 = 3000, v14 == 3000) )
    {
      *((_DWORD *)this + 8) = v7;
    }
    else if ( !v14 )
    {
      *((_DWORD *)this + 8) = 0;
    }
  }
  v8 = hkey[0];
  if ( _GetBoolValueInHKEY(hkey[0], (const WCHAR *)L"EnableFixedCandidateCountMode", v13) >= 0 )
  {
    if ( v13[0] )
    {
      if ( _GetDWORDValueInHKEY(v8, (const WCHAR *)L"MaxCandidates", &v14) >= 0 )
      {
        if ( v14 - 3 > 6 )
          *((_DWORD *)this + 6) = 5;
        else
          *((_DWORD *)this + 6) = v14 - 2;
      }
    }
    else
    {
      *((_DWORD *)this + 6) = 0;
    }
  }
  v21 = 7LL;
  v20 = 0LL;
  String[0] = 0;
  if ( (int)_GetStringValueInHKEY(v8, L"FontStyle", String) >= 0 )
  {
    std::stod(String);
    if ( v1 == 11.25 )
    {
      *((_DWORD *)this + 10) = 0;
    }
    else if ( v1 == 13.5 )
    {
      *((_DWORD *)this + 10) = 1;
    }
    else if ( v1 == 15.0 )
    {
      *((_DWORD *)this + 10) = 2;
    }
    else if ( v1 == 18.0 )
    {
      *((_DWORD *)this + 10) = 3;
    }
    v16 = 59;
    v10 = std::wstring::rfind((char *)String, (char *)&v16, v9, 1uLL);
    if ( v10 != -1LL )
    {
      try
      {
        v11 = (char *)std::wstring::substr(String, v22, v10 + 1, 0xFFFFFFFFFFFFFFFFuLL);
        if ( *((_QWORD *)v11 + 3) >= 8uLL )
          v11 = *(char **)v11;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)this + 48,
          v11,
          0xFFFFFFFFFFFFFFFFuLL);
        std::wstring::_Tidy(v22, 1, 0LL);
      }
      catch ( ... )
      {
        v14 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                2165LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
                v12);
        std::wstring::_Tidy((void **)String, 1, 0LL);
        if ( hkey[0] )
          RegCloseKey(hkey[0]);
        if ( hKey )
          RegCloseKey(hKey);
        return v14;
      }
    }
  }
  if ( _GetBoolValueInHKEY(v8, (const WCHAR *)L"ShowSymbolViewActionButton", v13) >= 0 )
    *((_BYTE *)this + 28) = v13[0];
  if ( _GetDWORDValueInHKEY(v8, (const WCHAR *)L"ContextMenuFlags", &v14) >= 0 )
    *((_BYTE *)this + 29) = v14 == *((_DWORD *)this + 4);
  pvParam = 1;
  if ( SystemParametersInfoW(0x1050u, 0, &pvParam, 0) )
    *((_BYTE *)this + 36) = pvParam != 0;
  std::wstring::_Tidy((void **)String, 1, 0LL);
  if ( v8 )
    RegCloseKey(v8);
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
