/*
 * XREFs of ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGKK@Z @ 0x18035B778
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18035D738 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000730C (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6AXXZ@Z @ 0x18008DC2C (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B7E30 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoStartProjectingActivity::StartActivity(
        ProjectionManagerTelemetry::_DoStartProjectingActivity *this,
        IImmersiveApplication *pGlomTarget,
        IImmersiveApplication *pGlomAnchor,
        IImmersiveMonitor *pAnchorMonitor,
        wchar_t *pszDisplayInstanceId,
        unsigned int flagsTarget,
        unsigned int flagsAnchor)
{
  wil::details::static_lazy<ProjectionManagerLogging> *v11; // rcx
  ProjectionManagerLogging *v12; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  const _GUID *v14; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-B1h] BYREF
  IImmersiveApplication *v16; // [rsp+38h] [rbp-A9h] BYREF
  IImmersiveApplication *v17; // [rsp+40h] [rbp-A1h] BYREF
  IImmersiveMonitor *v18; // [rsp+48h] [rbp-99h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[10]; // [rsp+50h] [rbp-91h] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v12 = wil::details::static_lazy<ProjectionManagerLogging>::get(
          v11,
          (void (__fastcall *)())lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_);
  m_providerHandle = v12->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v12->m_providerHandle, 0x200000000000uLL) )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    _TlgData[2].Size = 8;
    *(_QWORD *)&_TlgData[3].Size = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v16 = pGlomTarget;
    _TlgData[3].Ptr = (unsigned __int64)&CurrentThreadId;
    _TlgData[4].Ptr = (unsigned __int64)&v16;
    _TlgData[5].Ptr = (unsigned __int64)&v17;
    _TlgData[6].Ptr = (unsigned __int64)&v18;
    *(_QWORD *)&_TlgData[4].Size = 8LL;
    v17 = pGlomAnchor;
    *(_QWORD *)&_TlgData[5].Size = 8LL;
    v18 = pAnchorMonitor;
    *(_QWORD *)&_TlgData[6].Size = 8LL;
    TlgCreateWsz(&_TlgData[7], pszDisplayInstanceId);
    *(_QWORD *)&_TlgData[8].Size = 4LL;
    _TlgData[9].Ptr = (unsigned __int64)&flagsAnchor;
    _TlgData[8].Ptr = (unsigned __int64)&flagsTarget;
    *(_QWORD *)&_TlgData[9].Size = 4LL;
    v14 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(m_providerHandle, (char *)&TlgEvent_790._TlgChannel, &this->m_pActivityData->m_Id, v14, 0xAu, _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
