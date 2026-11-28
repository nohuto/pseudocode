/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::_scalar_deleting_destructor_ @ 0x1803A3DA0
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::_InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___ @ 0x1803A3BE8 (CSafeElementProxy--InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___--_InvokeHelper__lamb.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::_InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
