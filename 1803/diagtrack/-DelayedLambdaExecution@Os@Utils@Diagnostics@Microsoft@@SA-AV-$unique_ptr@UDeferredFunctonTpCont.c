/*
 * XREFs of ?DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@V?$function@$$A6AXXZ@6@KK@Z @ 0x18007F890
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180080C20 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800049B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x180046664 (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAUScenarioParsingState@Diagnostics@Microsoft@@@std@@IEAAXAEAV12@@Z @ 0x18015C7C8 (-_Swap@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAUScen.c)
 */

// Hidden C++ exception states: #wind=2
PVOID *__fastcall Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution(
        PVOID *a1,
        __int64 a2,
        __int64 a3,
        DWORD a4)
{
  _QWORD *v7; // rbx
  __int64 v8; // rax
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v10; // r9
  _FILETIME pftDueTime; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+30h] [rbp-98h]
  PVOID *v14; // [rsp+38h] [rbp-90h]
  __int64 v15; // [rsp+40h] [rbp-88h]
  _BYTE v16[64]; // [rsp+50h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v13 = -2LL;
  v14 = a1;
  v15 = a2;
  v7 = operator new(0x48uLL);
  memset_0(v7, 0, 0x48uLL);
  *v7 = 0LL;
  v7[8] = 0LL;
  *a1 = v7;
  v8 = std::function<void (void)>::function<void (void)>((__int64)v16, a2);
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,Microsoft::Diagnostics::ScenarioParsingState &&>::_Swap(
    v8,
    v7 + 1);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v16);
  ThreadpoolTimer = CreateThreadpoolTimer(Microsoft::Diagnostics::Utils::Os::StdFunctionToTimerCallback, *a1, 0LL);
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x8F7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v10);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)*a1,
    ThreadpoolTimer);
  pftDueTime = (_FILETIME)-1800000000LL;
  SetThreadpoolTimer(*(PTP_TIMER *)*a1, &pftDueTime, 0, a4);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2);
  return a1;
}
