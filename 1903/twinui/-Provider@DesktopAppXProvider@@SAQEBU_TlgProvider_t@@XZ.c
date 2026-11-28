/*
 * XREFs of ?Provider@DesktopAppXProvider@@SAQEBU_TlgProvider_t@@XZ @ 0x1801913B8
 * Callers:
 *     ??$ActivationShellExecuteError@PEBGPEBGHAEAKPEBG@Activation@DesktopAppXProvider@@SAX$$QEAPEBG0$$QEAHAEAK0@Z @ 0x1800B9028 (--$ActivationShellExecuteError@PEBGPEBGHAEAKPEBG@Activation@DesktopAppXProvider@@SAX$$QEAPEBG0$$.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z @ 0x180192CC8 (-get@-$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z.c)
 */

const _TlgProvider_t *__fastcall DesktopAppXProvider::Provider(wil::details::static_lazy<DesktopAppXProvider> *a1)
{
  return wil::details::static_lazy<DesktopAppXProvider>::get(
           a1,
           (void (__fastcall *)())lambda_7d47696adb3c506dad77b6b0f3bb8e0c_::_lambda_invoker_cdecl_)->m_providerHandle;
}
