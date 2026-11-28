/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::_InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___ @ 0x1803A2BC8
 * Callers:
 *     CSafeElementProxy::Invoke__lambda_e1658df759b9e7b632df08ec3881aefa___ @ 0x1803A21B4 (CSafeElementProxy--Invoke__lambda_e1658df759b9e7b632df08ec3881aefa___.c)
 *     CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::_scalar_deleting_destructor_ @ 0x1803A2D80 (CSafeElementProxy--InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802ACF1C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::_InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = off_18047D4E0;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 24));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
