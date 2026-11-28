/*
 * XREFs of ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801CB180
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800F2EA8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801C92DC (--0-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1?$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801C9578 (--1-$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?Destroy@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801C9B78 (-Destroy@-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x1801CB2AC (-Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z @ 0x1801CB2E8 (-StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z.c)
 *     ?Stop@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801CB46C (-Stop@-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x1801CB58C (-Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801CBCB8 (-reset@-$shared_object@V-$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRadioInstance::SetValue(
        SystemSettings::DataModel::CRadioInstance *this,
        unsigned __int8 a2)
{
  unsigned int v2; // esi
  const unsigned __int16 *StringRawBuffer; // rbx
  __int64 v5; // rbx
  void **v7; // [rsp+40h] [rbp-168h] BYREF
  _BYTE v8[24]; // [rsp+48h] [rbp-160h] BYREF
  int v9; // [rsp+60h] [rbp-148h]
  _BYTE v10[248]; // [rsp+78h] [rbp-130h] BYREF
  _BYTE v11[16]; // [rsp+170h] [rbp-38h] BYREF

  v2 = a2;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 29), 0LL);
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v7);
  v7 = &RadioSettingsTelemetry::RadioEnabledActivity::`vftable';
  RadioSettingsTelemetry::RadioEnabledActivity::StartActivity(
    (RadioSettingsTelemetry::RadioEnabledActivity *)&v7,
    v2,
    *((_DWORD *)this + 54),
    StringRawBuffer,
    0);
  SystemSettings::DataModel::DelayedProgressDisplayer::Start((SystemSettings::DataModel::CRadioInstance *)((char *)this + 240));
  v5 = (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 26) + 56LL))(*((_QWORD *)this + 26), v2);
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v7, v5);
  if ( (int)v5 < 0 )
    SystemSettings::DataModel::DelayedProgressDisplayer::Stop((SystemSettings::DataModel::CRadioInstance *)((char *)this + 240));
  v7 = &RadioSettingsTelemetry::RadioEnabledActivity::`vftable';
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)&v7);
  wil::details::shared_object<wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsHandlersLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v11);
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsHandlersLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SettingsHandlersLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v10);
  if ( v9 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  return (unsigned int)v5;
}
