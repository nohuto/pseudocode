/*
 * XREFs of ?GetToken@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA?AVTimedCancellationTokenUsage@123@K@Z @ 0x180014B10
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@22AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x1800E3828 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800032A0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
_TP_TIMER **__fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::GetToken(__int64 a1, _TP_TIMER **a2)
{
  _TP_TIMER **v3; // rdi
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF
  _TP_TIMER **v9; // [rsp+48h] [rbp+10h]

  v9 = a2;
  *a2 = (_TP_TIMER *)(a1 + 8);
  v3 = a2 + 1;
  a2[1] = 0LL;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage,&private: void Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage::OnTimerExpire(void)>,
                      a2,
                      0LL);
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\TimedCancellationTokenSource.h",
      v5);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    v3,
    ThreadpoolTimer);
  pftDueTime = (_FILETIME)-3000000000LL;
  SetThreadpoolTimer(*v3, &pftDueTime, 0, 0);
  return a2;
}
