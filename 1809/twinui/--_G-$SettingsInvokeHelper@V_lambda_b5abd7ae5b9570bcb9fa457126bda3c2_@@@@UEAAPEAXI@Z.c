/*
 * XREFs of ??_G?$SettingsInvokeHelper@V_lambda_b5abd7ae5b9570bcb9fa457126bda3c2_@@@@UEAAPEAXI@Z @ 0x180366370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SettingsInvokeHelper<_lambda_b5abd7ae5b9570bcb9fa457126bda3c2_>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
