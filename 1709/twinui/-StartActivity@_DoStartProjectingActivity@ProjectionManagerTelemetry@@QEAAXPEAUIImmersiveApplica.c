/*
 * XREFs of ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGKK@Z @ 0x18038F530
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x180391160 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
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
  unsigned int v14; // r10d
  const _GUID *v15; // rax
  __int64 v16; // r11
  DWORD CurrentThreadId; // [rsp+30h] [rbp-A1h] BYREF
  IImmersiveApplication *v18; // [rsp+38h] [rbp-99h] BYREF
  IImmersiveApplication *v19; // [rsp+40h] [rbp-91h] BYREF
  IImmersiveMonitor *v20; // [rsp+48h] [rbp-89h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[9]; // [rsp+50h] [rbp-81h] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v12 = wil::details::static_lazy<ProjectionManagerLogging>::get(
          v11,
          (void (__fastcall *)())lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_);
  m_providerHandle = v12->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v12->m_providerHandle, 0x200000000000uLL) )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    _TlgData[4].Reserved = 0;
    _TlgData[5].Reserved = 0;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Ptr = (unsigned __int64)&CurrentThreadId;
    _TlgData[2].Size = 4;
    _TlgData[3].Ptr = (unsigned __int64)&v18;
    _TlgData[4].Ptr = (unsigned __int64)&v19;
    _TlgData[5].Ptr = (unsigned __int64)&v20;
    v18 = pGlomTarget;
    _TlgData[3].Size = 8;
    v19 = pGlomAnchor;
    _TlgData[4].Size = 8;
    v20 = pAnchorMonitor;
    _TlgData[5].Size = 8;
    TlgCreateWsz(&_TlgData[6], pszDisplayInstanceId);
    _TlgData[7].Reserved = 0;
    _TlgData[8].Reserved = 0;
    _TlgData[8].Ptr = (unsigned __int64)&flagsAnchor;
    _TlgData[7].Ptr = (unsigned __int64)&flagsTarget;
    _TlgData[7].Size = v14;
    _TlgData[8].Size = v14;
    v15 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`ProjectionManagerTelemetry::_DoStartProjectingActivity::StartActivity'::`6'::_TlgEvent._TlgChannel,
      (const _GUID *)((char *)this->m_pActivityData + v16),
      v15,
      9u,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
