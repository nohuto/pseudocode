/*
 * XREFs of ?wait_callback@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x18012F350
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$function@$$A6AXXZ@wistd@@QEBAXXZ @ 0x18008DEAC (--R-$function@$$A6AXXZ@wistd@@QEBAXXZ.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x18012F314 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::wait_callback(
        PTP_CALLBACK_INSTANCE a1,
        wil::details **a2,
        PTP_WAIT a3)
{
  wil::details::ResetEvent(a2[15], a2);
  wistd::function<void (void)>::operator()((__int64)a2);
  SetThreadpoolWait(a3, a2[15], 0LL);
}
