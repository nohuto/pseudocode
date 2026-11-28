/*
 * XREFs of ?Provider@DesktopAppXProvider@@SAQEBU_TlgProvider_t@@XZ @ 0x180171714
 * Callers:
 *     ??$ActivationShellExecuteError@PEBGPEBGHAEAKPEBG@Activation@DesktopAppXProvider@@SAX$$QEAPEBG0$$QEAHAEAK0@Z @ 0x1800A9328 (--$ActivationShellExecuteError@PEBGPEBGHAEAKPEBG@Activation@DesktopAppXProvider@@SAX$$QEAPEBG0$$.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z @ 0x180172B78 (-get@-$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z.c)
 */

const struct _TlgProvider_t *__fastcall DesktopAppXProvider::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<DesktopAppXProvider>::get(
                                             a1,
                                             lambda_7d47696adb3c506dad77b6b0f3bb8e0c_::_lambda_invoker_cdecl_)
                                         + 8);
}
