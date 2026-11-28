/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180320BB0
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::_InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___ @ 0x180320A04 (CSafeElementProxy--InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___--_InvokeHelper__lamb.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper<_lambda_e1658df759b9e7b632df08ec3881aefa_>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::_InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
