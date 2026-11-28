/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___::_InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___ @ 0x1803A3BB4
 * Callers:
 *     CSafeElementProxy::Invoke__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___ @ 0x1803A307C (CSafeElementProxy--Invoke__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___.c)
 *     CSafeElementProxy::InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___::_scalar_deleting_destructor_ @ 0x1803A3D60 (CSafeElementProxy--InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802AE0C4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void (__fastcall *const *__fastcall CSafeElementProxy::InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___::_InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___(
        __int64 a1))()
{
  void (__fastcall *const *result)(); // rax

  *(_QWORD *)a1 = CSafeElementProxy::InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___::_vftable_;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 24));
  result = ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
