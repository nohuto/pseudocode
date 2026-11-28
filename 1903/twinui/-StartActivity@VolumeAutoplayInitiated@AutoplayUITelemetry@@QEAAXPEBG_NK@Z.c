/*
 * XREFs of ?StartActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAXPEBG_NK@Z @ 0x180174FE8
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180174530 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B7E30 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z @ 0x180179CEC (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180179E58 (-zInternalStart@-$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 */

void __fastcall AutoplayUITelemetry::VolumeAutoplayInitiated::StartActivity(
        AutoplayUITelemetry::VolumeAutoplayInitiated *this,
        const wchar_t *pDeviceId,
        bool isRemovableDrive,
        unsigned int dwDriveType)
{
  wil::details::static_lazy<AutoplayUILogging> *v6; // rcx
  AutoplayUILogging *v7; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  unsigned int v9; // r10d
  const _GUID *v10; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[7]; // [rsp+40h] [rbp-49h] BYREF
  bool v13; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v14; // [rsp+108h] [rbp+7Fh] BYREF

  v14 = dwDriveType;
  v13 = isRemovableDrive;
  wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v7 = wil::details::static_lazy<AutoplayUILogging>::get(
         v6,
         lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_);
  m_providerHandle = v7->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v7->m_providerHandle, 0x200000000000uLL) )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    _TlgData[2].Size = 8;
    _TlgData[3].Reserved = 0;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[3].Size = 4;
    _TlgData[3].Ptr = (unsigned __int64)&CurrentThreadId;
    TlgCreateWsz(&_TlgData[4], pDeviceId);
    _TlgData[5].Reserved = 0;
    _TlgData[6].Reserved = 0;
    _TlgData[6].Ptr = (unsigned __int64)&v14;
    _TlgData[5].Ptr = (unsigned __int64)&v13;
    _TlgData[5].Size = 1;
    _TlgData[6].Size = v9;
    v10 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(m_providerHandle, (char *)&TlgEvent_105._TlgChannel, &this->m_pActivityData->m_Id, v10, 7u, _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
