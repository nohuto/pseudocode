/*
 * XREFs of ?StdFunctionToTimerCallbackHelper@Os@Utils@Diagnostics@Microsoft@@CAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180092C08
 * Callers:
 *     ?StdFunctionToTimerCallback@Os@Utils@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180092BB0 (-StdFunctionToTimerCallback@Os@Utils@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPE.c)
 * Callees:
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x18007EACC (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::StdFunctionToTimerCallbackHelper(__int64 a1)
{
  __int64 result; // rax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result = std::_Func_class<void,>::operator()(a1);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0xBD9,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             v2);
  }
  return result;
}
