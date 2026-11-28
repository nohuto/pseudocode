/*
 * XREFs of ?Provider@PlayToReceiverManagerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18004D648
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1800814D4 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z @ 0x1800AC454 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV-$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x18004D668 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLog.c)
 */

const struct _TlgProvider_t *__fastcall PlayToReceiverManagerLogging::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
                                             a1,
                                             lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_)
                                         + 8);
}
