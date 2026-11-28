/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileManager___lockframework::ILockScreenSettingsTileManager____IInspectable___::_)(lockframework::ILockScreenSettingsTileManager___IInspectable__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager___IInspectable____Microsoft::WRL::FtmBase___lambda_4f1513fbf0c17f3129097fa0712b235b___1_lockframework::ILockScreenSettingsTileManager___IInspectable___::Invoke @ 0x18011B2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180119BEC (-RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileManager___lockframework::ILockScreenSettingsTileManager____IInspectable___::___lockframework::ILockScreenSettingsTileManager___IInspectable____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager___IInspectable____Microsoft::WRL::FtmBase___lambda_4f1513fbf0c17f3129097fa0712b235b___1_lockframework::ILockScreenSettingsTileManager___IInspectable___::Invoke(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r9
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  int refreshed; // eax
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  __int64 v12; // [rsp+38h] [rbp+18h] BYREF
  __int64 v13; // [rsp+40h] [rbp+20h] BYREF

  v12 = 0LL;
  v2 = 0LL;
  v13 = 0LL;
  v3 = *(_QWORD *)(a1 + 64);
  if ( !v3 )
    goto LABEL_7;
  v4 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
         *(_QWORD *)(a1 + 64),
         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         &v13);
  v2 = v13;
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_8;
  if ( v13 )
  {
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      v2 = v13;
    }
    v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v2)(
           v2,
           &GUID_6b50c789_18d2_4356_9545_a43c10dbbc2b,
           &v12);
    v2 = v13;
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
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  if ( v5 >= 0 )
  {
    refreshed = SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlotsWithUTM(
                  *(SystemSettings::Personalization::LockScreenStatusAppList **)(a1 + 72),
                  1);
    v5 = refreshed;
    if ( refreshed >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)refreshed);
    if ( v5 >= 0 )
      goto LABEL_18;
    v7 = 657LL;
  }
  else
  {
    v7 = 655LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)v5);
LABEL_18:
  v9 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return 0LL;
}
