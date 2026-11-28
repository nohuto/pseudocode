/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___::_scalar_deleting_destructor_ @ 0x1803A2D40
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___::_InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___ @ 0x1803A2B94 (CSafeElementProxy--InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___--_InvokeHelper__lamb.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___::_InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
