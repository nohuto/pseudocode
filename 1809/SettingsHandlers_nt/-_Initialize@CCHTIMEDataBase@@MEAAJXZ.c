/*
 * XREFs of ?_Initialize@CCHTIMEDataBase@@MEAAJXZ @ 0x18016BA70
 * Callers:
 *     ?_Initialize@CCHTBopomofoIMEData@@EEAAJXZ @ 0x18016B910 (-_Initialize@CCHTBopomofoIMEData@@EEAAJXZ.c)
 *     ?_Initialize@CCHTQuickIMEData@@EEAAJXZ @ 0x18016BE30 (-_Initialize@CCHTQuickIMEData@@EEAAJXZ.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A1D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?IsTsf3OverrideEnabledByPolicy@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG@Z @ 0x180051C64 (-IsTsf3OverrideEnabledByPolicy@Tsf3OverrideUtil@@YA-AW4PolicyStatus@1@PEBG@Z.c)
 *     ?IsTsf3OverrideEnabledByUserSetting@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180051D6C (-IsTsf3OverrideEnabledByUserSetting@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?stoul@std@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z @ 0x180054D10 (-stoul@std@@YAKAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@PEA_KH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18009E6E4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1801084D0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180169890 (-_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x180169EAC (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x180169FA4 (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?_GetStringValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016A0B8 (-_GetStringValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCHTIMEDataBase::_Initialize(CCHTIMEDataBase *this)
{
  HKEY *v2; // rax
  int SubKeyForAppContainer; // eax
  unsigned int v4; // ebx
  HKEY *v5; // rax
  int v6; // eax
  HKEY v7; // rbx
  const WCHAR *v8; // rax
  HKEY v9; // rbx
  const WCHAR *v10; // rax
  HKEY v11; // rbx
  const WCHAR *v12; // rax
  HKEY v13; // rbx
  const WCHAR *v14; // rax
  HKEY v15; // rbx
  const WCHAR *v16; // rax
  char v17; // cl
  __int64 (__fastcall *v18)(CCHTIMEDataBase *); // rax
  HKEY v19; // rbx
  const WCHAR *v20; // rax
  wchar_t *v21; // rdx
  int StringValueInHKEY; // ebx
  unsigned int v23; // eax
  HKEY v24; // rbx
  const WCHAR *v25; // rax
  HKEY v26; // rbx
  const WCHAR *v27; // rax
  const wchar_t *v28; // rax
  int IsTsf3OverrideEnabledByPolicy; // ecx
  char IsTsf3OverrideEnabledByUserSetting; // al
  const unsigned __int16 *v31; // rbx
  Tsf3OverrideUtil *v32; // rax
  const unsigned __int16 *v33; // r8
  bool v35[4]; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v36; // [rsp+24h] [rbp-4Ch] BYREF
  HKEY v37; // [rsp+28h] [rbp-48h] BYREF
  HKEY hkey[2]; // [rsp+30h] [rbp-40h] BYREF
  wchar_t String[16]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  hkey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 16843008;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_WORD *)this + 14) = 1;
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v37);
  v2 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&v37);
  SubKeyForAppContainer = _CreateSubKeyForAppContainer(L"Software\\Microsoft\\InputMethod\\Settings\\CHT", v2);
  v4 = SubKeyForAppContainer;
  if ( SubKeyForAppContainer >= 0 )
  {
    Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)hkey);
    v5 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)hkey);
    v6 = _CreateSubKeyForAppContainer(L"Software\\Microsoft\\IME\\15.0\\IMETC", v5);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5680LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
        (const char *)(unsigned int)v6);
LABEL_49:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(hkey);
      goto LABEL_50;
    }
    v7 = v37;
    v8 = (const WCHAR *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 24LL))(this);
    if ( _GetBoolValueInHKEY(v7, v8, v35) >= 0 )
      *((_BYTE *)this + 12) = v35[0];
    v9 = v37;
    v10 = (const WCHAR *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 32LL))(this);
    if ( _GetBoolValueInHKEY(v9, v10, v35) >= 0 )
      *((_BYTE *)this + 13) = v35[0];
    v11 = v37;
    v12 = (const WCHAR *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 40LL))(this);
    if ( _GetBoolValueInHKEY(v11, v12, v35) >= 0 )
      *((_BYTE *)this + 14) = v35[0];
    v36 = 0;
    v13 = v37;
    v14 = (const WCHAR *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 16LL))(this);
    if ( _GetDWORDValueInHKEY(v13, v14, &v36) >= 0 )
    {
      if ( v36 )
      {
        if ( v36 == 1 )
        {
          *((_DWORD *)this + 2) = 1;
        }
        else if ( v36 == 2 )
        {
          *((_DWORD *)this + 2) = 2;
        }
      }
      else
      {
        *((_DWORD *)this + 2) = 0;
      }
    }
    v15 = v37;
    v16 = (const WCHAR *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 48LL))(this);
    if ( _GetDWORDValueInHKEY(v15, v16, &v36) >= 0 )
    {
      if ( v36 == 1 )
      {
        *((_DWORD *)this + 4) = 1;
      }
      else if ( !v36 )
      {
        *((_DWORD *)this + 4) = 0;
      }
    }
    std::wstring::wstring(String);
    v17 = (*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 64LL))(this);
    v18 = *(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 56LL);
    if ( v17 )
    {
      v19 = hkey[0];
      v20 = (const WCHAR *)v18(this);
      StringValueInHKEY = _GetStringValueInHKEY(v19, v20, (void **)String);
      if ( StringValueInHKEY < 0 )
      {
LABEL_34:
        v26 = v37;
        v27 = (const WCHAR *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 72LL))(this);
        if ( _GetDWORDValueInHKEY(v26, v27, &v36) >= 0 )
        {
          if ( v36 )
          {
            switch ( v36 )
            {
              case 1u:
                *((_DWORD *)this + 6) = 1;
                break;
              case 2u:
                *((_DWORD *)this + 6) = 2;
                break;
              case 3u:
                *((_DWORD *)this + 6) = 3;
                break;
            }
          }
          else
          {
            *((_DWORD *)this + 6) = 0;
          }
        }
        if ( _GetBoolValueInHKEY(v37, L"ToolBarEnabled", v35) >= 0 )
          *((_BYTE *)this + 15) = v35[0];
        v28 = (const wchar_t *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 80LL))(this);
        IsTsf3OverrideEnabledByPolicy = Tsf3OverrideUtil::IsTsf3OverrideEnabledByPolicy(v28);
        *((_BYTE *)this + 29) = IsTsf3OverrideEnabledByPolicy != 0;
        if ( IsTsf3OverrideEnabledByPolicy )
        {
          IsTsf3OverrideEnabledByUserSetting = IsTsf3OverrideEnabledByPolicy == 1;
        }
        else
        {
          v31 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 88LL))(this);
          v32 = (Tsf3OverrideUtil *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 80LL))(this);
          IsTsf3OverrideEnabledByUserSetting = Tsf3OverrideUtil::IsTsf3OverrideEnabledByUserSetting(v32, v31, v33);
        }
        *((_BYTE *)this + 28) = IsTsf3OverrideEnabledByUserSetting;
        v4 = 0;
        std::wstring::~wstring((void **)String);
        goto LABEL_49;
      }
      v23 = std::stoul(String, v21);
      v36 = v23;
    }
    else
    {
      v24 = v37;
      v25 = (const WCHAR *)v18(this);
      StringValueInHKEY = _GetDWORDValueInHKEY(v24, v25, &v36);
      v23 = v36;
    }
    if ( StringValueInHKEY >= 0 )
    {
      if ( v23 )
      {
        if ( v23 == 1 )
        {
          *((_DWORD *)this + 5) = 1;
        }
        else if ( v23 == 2 )
        {
          *((_DWORD *)this + 5) = 2;
        }
      }
      else
      {
        *((_DWORD *)this + 5) = 0;
      }
    }
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    5677LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
    (const char *)(unsigned int)SubKeyForAppContainer);
LABEL_50:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&v37);
  return v4;
}
