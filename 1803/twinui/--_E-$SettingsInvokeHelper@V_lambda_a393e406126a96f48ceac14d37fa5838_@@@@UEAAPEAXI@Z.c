/*
 * XREFs of ??_E?$SettingsInvokeHelper@V_lambda_a393e406126a96f48ceac14d37fa5838_@@@@UEAAPEAXI@Z @ 0x180304C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SettingsInvokeHelper<_lambda_a393e406126a96f48ceac14d37fa5838_>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
