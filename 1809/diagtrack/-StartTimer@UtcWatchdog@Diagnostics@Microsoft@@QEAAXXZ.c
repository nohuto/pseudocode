/*
 * XREFs of ?StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C9398
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180090D5C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800033F0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9344 (-RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::StartTimer(Microsoft::Diagnostics::UtcWatchdog *this)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v3; // r9
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONGLONG UnbiasedTime; // [rsp+48h] [rbp+10h] BYREF

  v4 = *(__m128i *)&off_18026F210;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v4) && *((_DWORD *)this + 74) < *((_DWORD *)this + 2) )
  {
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    _InterlockedExchange64((volatile __int64 *)this + 30, UnbiasedTime);
    _InterlockedExchange64((volatile __int64 *)this + 29, UnbiasedTime + 1);
    *((_QWORD *)this + 36) = UnbiasedTime;
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::UtcWatchdog,&private: void Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire(void)>,
                        this,
                        0LL);
    if ( !ThreadpoolTimer )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x5B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        v3);
      __debugbreak();
    }
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)this + 25,
      ThreadpoolTimer);
    Microsoft::Diagnostics::UtcWatchdog::RearmTimer(this);
  }
}
