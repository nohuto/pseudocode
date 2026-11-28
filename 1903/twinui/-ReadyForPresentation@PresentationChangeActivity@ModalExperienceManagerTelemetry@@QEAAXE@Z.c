/*
 * XREFs of ?ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXE@Z @ 0x1802CE174
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1802D40C0 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindow.c)
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18002F56C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall ModalExperienceManagerTelemetry::PresentationChangeActivity::ReadyForPresentation(
        ModalExperienceManagerTelemetry::PresentationChangeActivity *this,
        unsigned __int8 readyForPresentation)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int8 v5; // [rsp+88h] [rbp+10h] BYREF

  v5 = readyForPresentation;
  m_providerHandle = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                       (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)this,
                       lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&v5;
    _TlgData[2].Size = 1;
    TlgWrite(m_providerHandle, (char *)&TlgEvent_462._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 3u, _TlgData);
  }
}
