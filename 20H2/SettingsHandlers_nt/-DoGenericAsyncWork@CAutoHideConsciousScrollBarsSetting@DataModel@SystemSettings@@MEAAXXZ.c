/*
 * XREFs of ?DoGenericAsyncWork@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18005FD20
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$wait_for_completion@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@V?$ComPtr@UIUISettingsController@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@wil@@YA?AV?$ComPtr@UIUISettingsController@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@PEAU?$IAsyncOperation@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z @ 0x1800616F8 (--$wait_for_completion@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@V-$ComPtr@UIUISe.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this)
{
  int ActivationFactory; // eax
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  const char *v14; // r9
  __int64 v15; // [rsp+20h] [rbp-68h] BYREF
  __int64 v16; // [rsp+28h] [rbp-60h] BYREF
  _QWORD v17[3]; // [rsp+30h] [rbp-58h] BYREF
  char v18; // [rsp+48h] [rbp-40h]
  HSTRING string; // [rsp+50h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v17[1] = -2LL;
  v17[2] = this;
  v18 = 1;
  _InterlockedExchange((volatile __int32 *)this + 59, 0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsEnabled");
  v15 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.UI.ViewManagement.Core.UISettingsController",
         0x33u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  try
  {
    ActivationFactory = RoGetActivationFactory(string, &GUID_eb3c68cc_c220_578c_8119_7db324ed26a6, &v15);
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4C9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)ActivationFactory);
    }
    else
    {
      v16 = 0LL;
      v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, &v16);
      v4 = retaddr;
      if ( v3 >= 0 )
      {
        wil::wait_for_completion<Windows::UI::ViewManagement::Core::UISettingsController *,Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::Core::IUISettingsController>>(
          v17,
          v16);
        v6 = v17[0];
        _m_prefetchw((char *)this + 232);
        v7 = *((_DWORD *)this + 58);
        do
        {
          v8 = v7;
          v7 = _InterlockedCompareExchange((volatile signed __int32 *)this + 58, v7, v7);
        }
        while ( v8 != v7 );
        LOBYTE(v5) = v7 != 0;
        v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 64LL))(v6, v5);
        v10 = retaddr;
        if ( v9 >= 0 )
        {
          v11 = v17[0];
          if ( v17[0] )
          {
            v17[0] = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          v12 = v16;
          if ( v16 )
          {
            v16 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          v13 = v15;
          if ( v15 )
          {
            v15 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          _InterlockedExchange((volatile __int32 *)this + 59, 1);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsEnabled");
          return;
        }
LABEL_17:
        wil::details::in1diag3::Throw_Hr(
          v10,
          (void *)0x4CE,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
          (const char *)(unsigned int)v9);
        __debugbreak();
        JUMPOUT(0x18005FF5ALL);
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v4,
      (void *)0x4CC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_17;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4D0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      v14);
  }
}
