/*
 * XREFs of ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z @ 0x180024568
 * Callers:
 *     ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z @ 0x1800244D8 (--$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeCont.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800246DC (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x1800AD8BC (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B7E30 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18019A210 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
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
  void (__fastcall *v9)(); // rax
  wil::details::static_lazy<WindowManagementLogging> *v10; // rcx
  WindowManagementLogging *v11; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  const wchar_t *v13; // rax
  const _GUID *v14; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-A1h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[10]; // [rsp+40h] [rbp-99h] BYREF
  int v17; // [rsp+E0h] [rbp+7h]
  int v18; // [rsp+E4h] [rbp+Bh]
  int v19; // [rsp+130h] [rbp+57h] BYREF
  int v20; // [rsp+138h] [rbp+5Fh] BYREF
  unsigned int v21; // [rsp+140h] [rbp+67h] BYREF

  v21 = numViews;
  v20 = mode;
  v19 = trigger;
  v7 = pszAppId;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v9 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v11 = wil::details::static_lazy<WindowManagementLogging>::get(v10, v9);
  m_providerHandle = v11->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v11->m_providerHandle, 0x400000000000uLL) )
  {
    *(_QWORD *)&_TlgData[2].Size = &`LauncherDesktopProvider::Execute::StopActivity'::`28'::_TlgActivityPrivacyTag;
    _TlgData[3].Ptr = 8LL;
    CurrentThreadId = GetCurrentThreadId();
    *(_QWORD *)&_TlgData[3].Size = &CurrentThreadId;
    *(_QWORD *)&_TlgData[4].Size = &v19;
    *(_QWORD *)&_TlgData[5].Size = &v20;
    *(_QWORD *)&_TlgData[6].Size = &v21;
    _TlgData[4].Ptr = 4LL;
    _TlgData[5].Ptr = 4LL;
    _TlgData[6].Ptr = 4LL;
    _TlgData[7].Ptr = 4LL;
    v13 = SQM::CensorAppID(v7);
    TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[7].Size, v13);
    v18 = 0;
    *(_QWORD *)&_TlgData[9].Size = &numVirtualDesktops;
    *(_QWORD *)&_TlgData[8].Size = &isViewWinRT;
    _TlgData[9].Ptr = 1LL;
    v17 = 4;
    v14 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      &TlgEvent_968._TlgChannel,
      &this->m_pActivityData->m_Id,
      v14,
      0xAu,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
