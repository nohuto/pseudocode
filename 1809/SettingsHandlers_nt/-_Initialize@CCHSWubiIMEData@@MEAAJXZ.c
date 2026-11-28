/*
 * XREFs of ?_Initialize@CCHSWubiIMEData@@MEAAJXZ @ 0x18016B6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTsf3OverrideEnabledByPolicy@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG@Z @ 0x180051C64 (-IsTsf3OverrideEnabledByPolicy@Tsf3OverrideUtil@@YA-AW4PolicyStatus@1@PEBG@Z.c)
 *     ?IsTsf3OverrideEnabledByUserSetting@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180051D6C (-IsTsf3OverrideEnabledByUserSetting@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18009E6E4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180108B7C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180169890 (-_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x180169EAC (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x180169FA4 (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18016A520 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 */

__int64 __fastcall CCHSWubiIMEData::_Initialize(CCHSWubiIMEData *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  HKEY v4; // rbx
  int IsTsf3OverrideEnabledByPolicy; // eax
  const unsigned __int16 *v6; // r8
  char IsTsf3OverrideEnabledByUserSetting; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  unsigned int v10; // [rsp+40h] [rbp+20h] BYREF
  HKEY v11; // [rsp+48h] [rbp+28h] BYREF

  *((_DWORD *)this + 20) = 16777217;
  *(_QWORD *)((char *)this + 92) = 0LL;
  *((_DWORD *)this + 21) = 16843009;
  *((_BYTE *)this + 100) = 1;
  *((_DWORD *)this + 22) = 65793;
  CCHSIMEDataBase::_Initialize(this);
  v11 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &v11,
    0LL);
  v2 = _CreateSubKeyForAppContainer(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", &v11);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = v11;
    if ( _GetBoolValueInHKEY(v11, (const WCHAR *)L"Wubi Single Char Candidate", (bool *)&v10) >= 0 )
      *((_BYTE *)this + 82) = v10;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"Wubi Candidate Encoding", (bool *)&v10) >= 0 )
      *((_BYTE *)this + 83) = v10;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"Wubi Beep Enable", (bool *)&v10) >= 0 )
      *((_BYTE *)this + 84) = v10;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"Enable Wubi EUDP", (bool *)&v10) >= 0 )
      *((_BYTE *)this + 100) = v10;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"Wubi Auto-finalize Enable", (bool *)&v10) >= 0 )
      *((_BYTE *)this + 86) = v10;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"Enable Wubi Intelligent Punctuation Adjustment", (bool *)&v10) >= 0 )
      *((_BYTE *)this + 87) = v10;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"PinyinMixEnable", (bool *)&v10) >= 0 )
      *((_BYTE *)this + 85) = v10;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"WubiCandidateEncodingForMix", (bool *)&v10) >= 0 )
      *((_BYTE *)this + 88) = v10;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"WubiAutoFinalizeForMixEnable", (bool *)&v10) >= 0 )
      *((_BYTE *)this + 89) = v10;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"WubiCodingForPinyinCandEnabled", (bool *)&v10) >= 0 )
      *((_BYTE *)this + 90) = v10;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"WubiAutoFinalizeAt5thKeyEnable", (bool *)&v10) >= 0 )
      *((_BYTE *)this + 91) = v10;
    if ( _GetDWORDValueInHKEY(v4, (const WCHAR *)L"WubiEnterKeyAction", &v10) >= 0 )
    {
      if ( v10 )
      {
        if ( v10 == 1 )
          *((_DWORD *)this + 23) = 1;
      }
      else
      {
        *((_DWORD *)this + 23) = 0;
      }
    }
    if ( _GetDWORDValueInHKEY(v4, (const WCHAR *)L"WubiEnterKeyActionForMix", &v10) >= 0 )
    {
      if ( v10 )
      {
        if ( v10 == 1 )
          *((_DWORD *)this + 24) = 1;
      }
      else
      {
        *((_DWORD *)this + 24) = 0;
      }
    }
    IsTsf3OverrideEnabledByPolicy = Tsf3OverrideUtil::IsTsf3OverrideEnabledByPolicy(L"{6a498709-e00b-4c45-a018-8f9e4081ae40}");
    *((_BYTE *)this + 81) = IsTsf3OverrideEnabledByPolicy != 0;
    if ( IsTsf3OverrideEnabledByPolicy )
      IsTsf3OverrideEnabledByUserSetting = IsTsf3OverrideEnabledByPolicy == 1;
    else
      IsTsf3OverrideEnabledByUserSetting = Tsf3OverrideUtil::IsTsf3OverrideEnabledByUserSetting(
                                             (Tsf3OverrideUtil *)L"{6a498709-e00b-4c45-a018-8f9e4081ae40}",
                                             0LL,
                                             v6);
    *((_BYTE *)this + 80) = IsTsf3OverrideEnabledByUserSetting;
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5320LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)v2);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&v11);
  return v3;
}
