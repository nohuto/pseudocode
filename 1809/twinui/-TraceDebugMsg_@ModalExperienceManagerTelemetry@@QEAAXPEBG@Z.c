/*
 * XREFs of ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802B4500
 * Callers:
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z @ 0x1802A9F04 (--$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z.c)
 *     wil::details::ScopeExitFn__lambda_5f764fbf518d2dfd67b32a65ca4a2b8a___::_ScopeExitFn__lambda_5f764fbf518d2dfd67b32a65ca4a2b8a___ @ 0x1802ABB70 (wil--details--ScopeExitFn__lambda_5f764fbf518d2dfd67b32a65ca4a2b8a___--_ScopeExitFn__lambda_5f76.c)
 *     ??1ViewInfoAuto@@QEAA@XZ @ 0x1802AC1CC (--1ViewInfoAuto@@QEAA@XZ.c)
 *     _lambda_5f764fbf518d2dfd67b32a65ca4a2b8a_::operator() @ 0x1802AC8E8 (_lambda_5f764fbf518d2dfd67b32a65ca4a2b8a_--operator().c)
 *     _lambda_bba145ca362724f8f401d10b353667cd_::operator() @ 0x1802AC9CC (_lambda_bba145ca362724f8f401d10b353667cd_--operator().c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802AF4F0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$7 @ 0x1802AFAB7 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--catch$7.c)
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x1802B06BC (-OnDismissed@ModalExperienceDialog@@QEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e65af918980dba5b69be6ba8db03fd1___::Run @ 0x1802B17D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2e65af918980dba5b69be6ba8db03fd1___--Run.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1802B6AF0 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindow.c)
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802B72A0 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802B7968 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::catch$49 @ 0x1802B89FC (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--catch$49.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18007B848 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall ModalExperienceManagerTelemetry::TraceDebugMsg_(ModalExperienceManagerTelemetry *this, const WCHAR *a2)
{
  TraceLoggingHProvider v3; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( *(_DWORD *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                    (__int64)this,
                    (void (__cdecl *)())lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)[1] > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v5, a2);
    TlgWrite(v3, &unk_1804E68BC, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
