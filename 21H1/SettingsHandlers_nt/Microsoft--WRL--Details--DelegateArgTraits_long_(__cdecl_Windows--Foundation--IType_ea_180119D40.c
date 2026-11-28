/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileData___lockframework::ILockScreenSettingsTileData____IInspectable___::_)(lockframework::ILockScreenSettingsTileData___IInspectable__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData___IInspectable____Microsoft::WRL::FtmBase___lambda_ef5aa4a051064f0ccf850b1a27727970___1_lockframework::ILockScreenSettingsTileData___IInspectable___::Invoke @ 0x180119D40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileData___lockframework::ILockScreenSettingsTileData____IInspectable___::___lockframework::ILockScreenSettingsTileData___IInspectable____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData___IInspectable____Microsoft::WRL::FtmBase___lambda_ef5aa4a051064f0ccf850b1a27727970___1_lockframework::ILockScreenSettingsTileData___IInspectable___::Invoke(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r9
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v14; // [rsp+48h] [rbp+28h] BYREF
  __int64 v15; // [rsp+50h] [rbp+30h] BYREF

  v14 = 0LL;
  v2 = 0LL;
  v15 = 0LL;
  v3 = *(_QWORD *)(a1 + 64);
  if ( !v3 )
    goto LABEL_7;
  v4 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
         *(_QWORD *)(a1 + 64),
         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         &v15);
  v2 = v15;
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_8;
  if ( v15 )
  {
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      v2 = v15;
    }
    v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v2)(
           v2,
           &GUID_989cf24a_b405_4403_8c1c_887ae20410cd,
           &v14);
    v2 = v15;
    v5 = v6;
  }
  else
  {
LABEL_7:
    v5 = -2147467259;
  }
LABEL_8:
  if ( v2 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  if ( v5 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 72);
    v9 = *(_QWORD *)(v8 + 272);
    WindowsDeleteString(*(HSTRING *)(v8 + 240));
    *(_QWORD *)(v8 + 240) = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 56LL))(v9, v8 + 240);
    v5 = v10;
    if ( v10 >= 0 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)v8, L"Icon");
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v10);
    }
    if ( v5 >= 0 )
      goto LABEL_18;
    v7 = 164LL;
  }
  else
  {
    v7 = 162LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)v5);
LABEL_18:
  v11 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return 0LL;
}
