/*
 * XREFs of ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@KK@Z @ 0x18038F804
 * Callers:
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x180391CA8 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000B3A4 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6AXXZ@Z @ 0x18001E4E4 (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B7D4 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800EDCC8 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoSwapDisplaysActivity::StartActivity(
        ProjectionManagerTelemetry::_DoSwapDisplaysActivity *this,
        IImmersiveApplication *pGlomTarget,
        IImmersiveApplication *pGlomAnchor,
        IImmersiveMonitor *pAnchorMonitor,
        unsigned int flagsTarget,
        unsigned int flagsAnchor)
{
  wil::details::static_lazy<ProjectionManagerLogging> *v10; // rcx
  ProjectionManagerLogging *v11; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  const _GUID *v13; // rax
  __int64 cData; // rdx
  DWORD CurrentThreadId; // [rsp+38h] [rbp-79h] BYREF
  IImmersiveApplication *v16; // [rsp+40h] [rbp-71h] BYREF
  IImmersiveApplication *v17; // [rsp+48h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[8]; // [rsp+50h] [rbp-61h] BYREF
  int v19; // [rsp+D0h] [rbp+1Fh]
  int v20; // [rsp+D4h] [rbp+23h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v11 = wil::details::static_lazy<ProjectionManagerLogging>::get(
          v10,
          (void (__fastcall *)())lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_);
  m_providerHandle = v11->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v11->m_providerHandle, 0x200000000000uLL) )
  {
    v20 = 0;
    CurrentThreadId = GetCurrentThreadId();
    *(_QWORD *)&_TlgData[2].Size = &CurrentThreadId;
    *(_QWORD *)&_TlgData[3].Size = &v16;
    *(_QWORD *)&_TlgData[4].Size = &v17;
    *(_QWORD *)&_TlgData[5].Size = _TlgData;
    *(_QWORD *)&_TlgData[6].Size = &flagsTarget;
    *(_QWORD *)&_TlgData[7].Size = &flagsAnchor;
    _TlgData[3].Ptr = 4LL;
    v16 = pGlomTarget;
    _TlgData[4].Ptr = 8LL;
    v17 = pGlomAnchor;
    _TlgData[5].Ptr = 8LL;
    _TlgData[0].Ptr = (unsigned __int64)pAnchorMonitor;
    _TlgData[6].Ptr = 8LL;
    _TlgData[7].Ptr = 4LL;
    v19 = 4;
    v13 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`ProjectionManagerTelemetry::_DoSwapDisplaysActivity::StartActivity'::`6'::_TlgEvent._TlgChannel,
      (const _GUID *)((char *)this->m_pActivityData + cData),
      v13,
      cData,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
