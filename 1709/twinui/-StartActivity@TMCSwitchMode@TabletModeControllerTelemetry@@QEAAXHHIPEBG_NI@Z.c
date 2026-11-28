/*
 * XREFs of ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z @ 0x1800AA240
 * Callers:
 *     ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z @ 0x1800AA1B4 (--$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeCont.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B7D4 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18007DD0C (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x1800AA434 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800EDCC8 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall TabletModeControllerTelemetry::TMCSwitchMode::StartActivity(
        TabletModeControllerTelemetry::TMCSwitchMode *this,
        int trigger,
        int mode,
        unsigned int numViews,
        wchar_t *pszAppId,
        bool isViewWinRT,
        unsigned int numVirtualDesktops)
{
  const wchar_t *v7; // rsi
  wil::details::static_lazy<WindowManagementLogging> *v9; // rcx
  WindowManagementLogging *v10; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  const wchar_t *v12; // rax
  const _GUID *v13; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-91h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[9]; // [rsp+40h] [rbp-89h] BYREF
  int v16; // [rsp+D0h] [rbp+7h]
  int v17; // [rsp+D4h] [rbp+Bh]
  int v18; // [rsp+120h] [rbp+57h] BYREF
  int v19; // [rsp+128h] [rbp+5Fh] BYREF
  unsigned int v20; // [rsp+130h] [rbp+67h] BYREF

  v20 = numViews;
  v19 = mode;
  v18 = trigger;
  v7 = pszAppId;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v10 = wil::details::static_lazy<WindowManagementLogging>::get(
          v9,
          (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  m_providerHandle = v10->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v10->m_providerHandle, 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    *(_QWORD *)&_TlgData[2].Size = &CurrentThreadId;
    *(_QWORD *)&_TlgData[3].Size = &v18;
    *(_QWORD *)&_TlgData[4].Size = &v19;
    *(_QWORD *)&_TlgData[5].Size = &v20;
    _TlgData[3].Ptr = 4LL;
    _TlgData[4].Ptr = 4LL;
    _TlgData[5].Ptr = 4LL;
    _TlgData[6].Ptr = 4LL;
    v12 = SQM::CensorAppID(v7);
    TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[6].Size, v12);
    v17 = 0;
    *(_QWORD *)&_TlgData[8].Size = &numVirtualDesktops;
    *(_QWORD *)&_TlgData[7].Size = &isViewWinRT;
    _TlgData[8].Ptr = 1LL;
    v16 = 4;
    v13 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`TabletModeControllerTelemetry::TMCSwitchMode::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v13,
      9u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
