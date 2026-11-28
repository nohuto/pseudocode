/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::_InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___ @ 0x1803A3BE8
 * Callers:
 *     CSafeElementProxy::Invoke__lambda_e1658df759b9e7b632df08ec3881aefa___ @ 0x1803A31D4 (CSafeElementProxy--Invoke__lambda_e1658df759b9e7b632df08ec3881aefa___.c)
 *     CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::_scalar_deleting_destructor_ @ 0x1803A3DA0 (CSafeElementProxy--InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802AE0C4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void (__fastcall *const *__fastcall CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::_InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___(
        __int64 a1))()
{
  void (__fastcall *const *result)(); // rax

  *(_QWORD *)a1 = CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::_vftable_;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 24));
  result = ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
