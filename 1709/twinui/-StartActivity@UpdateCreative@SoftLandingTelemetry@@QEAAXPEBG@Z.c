/*
 * XREFs of ?StartActivity@UpdateCreative@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803FDA44
 * Callers:
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803FE8D8 (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x180405B50 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B7D4 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800EDCC8 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18024AA8C (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18024ABB8 (-zInternalStart@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvide.c)
 */

void __fastcall SoftLandingTelemetry::UpdateCreative::StartActivity(
        SoftLandingTelemetry::UpdateCreative *this,
        const wchar_t *id)
{
  wil::details::static_lazy<SoftLandingLogging> *v4; // rcx
  const _TlgProvider_t *m_providerHandle; // rdi
  const _GUID *v6; // rax
  ULONG cData; // r10d
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+40h] [rbp-58h] BYREF

  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  m_providerHandle = wil::details::static_lazy<SoftLandingLogging>::get(
                       v4,
                       (int (__fastcall *)())lambda_846079e23c0257884385df0931f00d2a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Size = 4;
    _TlgData[2].Ptr = (unsigned __int64)&CurrentThreadId;
    TlgCreateWsz(&_TlgData[3], id);
    v6 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`SoftLandingTelemetry::UpdateCreative::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v6,
      cData,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
