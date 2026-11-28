/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___::_InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___ @ 0x1803D0DA0
 * Callers:
 *     CSafeElementProxy::Invoke__lambda_21e523d36c4340bdf9666a4cb63bc79f___ @ 0x1803D01CC (CSafeElementProxy--Invoke__lambda_21e523d36c4340bdf9666a4cb63bc79f___.c)
 *     ??_E?$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1803D0EE0 (--_E-$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802BD83C (-Release@CSafeElementProxy@@QEAAKXZ.c)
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
