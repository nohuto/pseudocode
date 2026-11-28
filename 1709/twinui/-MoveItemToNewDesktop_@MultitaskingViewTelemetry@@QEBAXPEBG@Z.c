/*
 * XREFs of ?MoveItemToNewDesktop_@MultitaskingViewTelemetry@@QEBAXPEBG@Z @ 0x1802FD7F0
 * Callers:
 *     ??$MoveItemToNewDesktop@PEAG@MultitaskingViewTelemetry@@SAX$$QEAPEAG@Z @ 0x1802FD4A8 (--$MoveItemToNewDesktop@PEAG@MultitaskingViewTelemetry@@SAX$$QEAPEAG@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z @ 0x18041BB6C (-CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z.c)
 */

void __fastcall MultitaskingViewTelemetry::MoveItemToNewDesktop_(
        MultitaskingViewTelemetry *this,
        const wchar_t *appUserModelId)
{
  WindowManagementLogging *v3; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  const wchar_t *v5; // rax
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+30h] [rbp-48h] BYREF

  v3 = wil::details::static_lazy<WindowManagementLogging>::get(
         (wil::details::static_lazy<WindowManagementLogging> *)this,
         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  m_providerHandle = v3->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v3->m_providerHandle, 0x200000000000uLL) )
    {
      v5 = VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(appUserModelId);
      TlgCreateWsz(&_TlgData[2], v5);
      TlgWrite(
        m_providerHandle,
        (char *)&`MultitaskingViewTelemetry::MoveItemToNewDesktop_'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        3u,
        _TlgData);
    }
  }
}
