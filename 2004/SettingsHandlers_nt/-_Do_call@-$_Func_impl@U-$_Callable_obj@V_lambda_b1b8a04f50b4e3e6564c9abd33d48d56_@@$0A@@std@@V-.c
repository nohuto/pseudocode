/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_b1b8a04f50b4e3e6564c9abd33d48d56_@@$0A@@std@@V?$allocator@V?$_Func_class@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEAVSettingValue@234@U_Nil@std@@U67@U67@U67@@std@@@2@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEAVSettingValue@567@U_Nil@2@U92@U92@U92@@std@@UEAA_N$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEBGAEAVSettingValue@456@@Z @ 0x18021CB90
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18021C598 (-GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV-$basic_string@GU-$char_.c)
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEBGAEAK@Z @ 0x18021C6B8 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x180235D5C (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Func_impl<std::_Callable_obj<_lambda_b1b8a04f50b4e3e6564c9abd33d48d56_,0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        WindowsInternal::TextInputSettings **a2,
        unsigned int *a3,
        __int64 a4)
{
  InputProfileMobileDataHelper **v5; // rax
  WindowsInternal::TextInputSettings *v7; // r14
  char v8; // di
  int v9; // eax
  __int64 v10; // rbx
  void **v11; // rdx
  bool v12; // bl
  int v13; // eax
  unsigned __int64 v14; // r8
  struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *v16; // [rsp+30h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 v18[4]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h]
  void *v20[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v21; // [rsp+60h] [rbp-20h]
  unsigned __int64 v22; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v19 = -2LL;
  v5 = (InputProfileMobileDataHelper **)a3;
  v7 = *a2;
  LOBYTE(a3) = 1;
  v8 = 0;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(*v5, (const unsigned __int16 *)&v16, a3, a4) >= 0 )
  {
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0
      && WindowsInternal::TextInputSettings::GetDWORDSetting(
           v7,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v16,
           *(_QWORD *)(a1 + 8),
           v18) )
    {
      v9 = *(_DWORD *)a4;
      if ( *(_DWORD *)a4 == 3 )
      {
        *(_DWORD *)a4 = 1;
        v9 = 1;
      }
      if ( v9 == 1 )
      {
        *(_DWORD *)(a4 + 4) = *(_DWORD *)v18;
        *(_BYTE *)(a4 + 40) = 1;
        return 1;
      }
      goto LABEL_28;
    }
    if ( (unsigned int)(*(_DWORD *)a4 - 2) > 1 )
      return v8;
    pv = 0LL;
    v10 = *(_QWORD *)(a1 + 8);
    v22 = 7LL;
    v21 = 0LL;
    LOWORD(v20[0]) = 0;
    WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId((unsigned int)v16, v20);
    v11 = v20;
    if ( v22 >= 8 )
      v11 = (void **)v20[0];
    v12 = (*(int (__fastcall **)(WindowsInternal::TextInputSettings *, void **, __int64, LPVOID *))(*(_QWORD *)v7 + 24LL))(
            v7,
            v11,
            v10,
            &pv) >= 0;
    if ( v22 >= 8 )
      operator delete(v20[0]);
    v22 = 7LL;
    v21 = 0LL;
    LOWORD(v20[0]) = 0;
    if ( v12 )
    {
      v13 = *(_DWORD *)a4;
      if ( *(_DWORD *)a4 == 3 )
      {
        *(_DWORD *)a4 = 2;
        v13 = 2;
      }
      if ( v13 == 2 )
      {
        if ( *(_WORD *)pv )
        {
          v14 = -1LL;
          do
            ++v14;
          while ( *((_WORD *)pv + v14) );
        }
        else
        {
          v14 = 0LL;
        }
        std::wstring::assign((void **)(a4 + 8), (char *)pv, v14);
        *(_BYTE *)(a4 + 40) = 1;
        if ( pv )
          CoTaskMemFree(pv);
        return 1;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x50,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL);
LABEL_28:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x45,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL);
      JUMPOUT(0x18021CD78LL);
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  return v8;
}
