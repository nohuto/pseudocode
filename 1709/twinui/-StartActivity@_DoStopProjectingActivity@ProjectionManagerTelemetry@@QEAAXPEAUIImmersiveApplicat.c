/*
 * XREFs of ?StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0K@Z @ 0x18038F6A4
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180391A20 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000B3A4 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6AXXZ@Z @ 0x18001E4E4 (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6.c)
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B7D4 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800EDCC8 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoStopProjectingActivity::StartActivity(
        ProjectionManagerTelemetry::_DoStopProjectingActivity *this,
        IImmersiveApplication *pGlomTarget,
        IImmersiveApplication *pGlomAnchor,
        unsigned int reason)
{
  wil::details::static_lazy<ProjectionManagerLogging> *v8; // rcx
  ProjectionManagerLogging *v9; // rax
  const _TlgProvider_t *m_providerHandle; // rsi
  int v11; // ebx
  const wchar_t *v12; // rdx
  const _GUID *v13; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-49h] BYREF
  IImmersiveApplication *v15; // [rsp+40h] [rbp-41h] BYREF
  IImmersiveApplication *v16; // [rsp+48h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+50h] [rbp-31h] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v9 = wil::details::static_lazy<ProjectionManagerLogging>::get(
         v8,
         (void (__fastcall *)())lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_);
  m_providerHandle = v9->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    *(_QWORD *)&_TlgData[2].Size = &CurrentThreadId;
    *(_QWORD *)&_TlgData[3].Size = &v15;
    *(_QWORD *)&_TlgData[4].Size = &v16;
    _TlgData[3].Ptr = 4LL;
    v15 = pGlomTarget;
    _TlgData[4].Ptr = 8LL;
    v16 = pGlomAnchor;
    _TlgData[5].Ptr = 8LL;
    if ( reason )
    {
      v11 = reason - 1;
      if ( v11 )
      {
        if ( v11 == 1 )
          v12 = L"PresenterClosed";
        else
          v12 = L"Unknown";
      }
      else
      {
        v12 = L"ProjectedViewClosed";
      }
    }
    else
    {
      v12 = L"AppCallingAPI";
    }
    TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[5].Size, v12);
    v13 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`ProjectionManagerTelemetry::_DoStopProjectingActivity::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v13,
      6u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
