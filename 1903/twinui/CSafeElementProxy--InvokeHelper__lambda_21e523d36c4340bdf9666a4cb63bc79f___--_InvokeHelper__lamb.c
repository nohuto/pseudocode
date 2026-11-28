/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___::_InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___ @ 0x1803A3B80
 * Callers:
 *     CSafeElementProxy::Invoke__lambda_21e523d36c4340bdf9666a4cb63bc79f___ @ 0x1803A2F18 (CSafeElementProxy--Invoke__lambda_21e523d36c4340bdf9666a4cb63bc79f___.c)
 *     CSafeElementProxy::InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___::_scalar_deleting_destructor_ @ 0x1803A3D20 (CSafeElementProxy--InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802AE0C4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void (__fastcall *const *__fastcall CSafeElementProxy::InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___::_InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___(
        __int64 a1))()
{
  void (__fastcall *const *result)(); // rax

  *(_QWORD *)a1 = CSafeElementProxy::InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___::_vftable_;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 40));
  result = ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
