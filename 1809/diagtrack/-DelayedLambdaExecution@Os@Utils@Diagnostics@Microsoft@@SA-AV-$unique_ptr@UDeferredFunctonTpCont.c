/*
 * XREFs of ?DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@V?$function@$$A6AXXZ@6@KK@Z @ 0x1800990A0
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18009A71C (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800033F0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x1800408AC (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@J@std@@IEAAXAEAV12@@Z @ 0x18009C714 (-_Swap@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@J@std@@IEA.c)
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
  __int64 v9; // rdx
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v11; // r9
  __int64 v12; // rdx
  _FILETIME pftDueTime; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+30h] [rbp-98h]
  PVOID *v16; // [rsp+38h] [rbp-90h]
  __int64 v17; // [rsp+40h] [rbp-88h]
  _BYTE v18[64]; // [rsp+50h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v15 = -2LL;
  v16 = a1;
  v17 = a2;
  v7 = operator new(0x48uLL);
  memset_0(v7, 0, 0x48uLL);
  *v7 = 0LL;
  v7[8] = 0LL;
  *a1 = v7;
  v8 = std::function<void (bool)>::function<void (bool)>((__int64)v18, a2);
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long>::_Swap(v8, v7 + 1);
  std::_Func_class<void,>::_Tidy((__int64)v18, v9);
  ThreadpoolTimer = CreateThreadpoolTimer(Microsoft::Diagnostics::Utils::Os::StdFunctionToTimerCallback, *a1, 0LL);
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x994,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v11);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)*a1,
    ThreadpoolTimer);
  pftDueTime = (_FILETIME)-1800000000LL;
  SetThreadpoolTimer(*(PTP_TIMER *)*a1, &pftDueTime, 0, a4);
  std::_Func_class<void,>::_Tidy(a2, v12);
  return a1;
}
