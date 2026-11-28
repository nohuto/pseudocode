/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___::_scalar_deleting_destructor_ @ 0x1803A2D00
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___::_InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___ @ 0x1803A2B60 (CSafeElementProxy--InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___--_InvokeHelper__lamb.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___::_InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
