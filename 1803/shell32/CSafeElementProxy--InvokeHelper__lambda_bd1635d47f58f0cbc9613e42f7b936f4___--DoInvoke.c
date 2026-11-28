/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_bd1635d47f58f0cbc9613e42f7b936f4___::DoInvoke @ 0x1803D5CA0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_bd1635d47f58f0cbc9613e42f7b936f4_::operator() @ 0x1803D4F58 (_lambda_bd1635d47f58f0cbc9613e42f7b936f4_--operator().c)
 */

unsigned int __fastcall CSafeElementProxy::InvokeHelper__lambda_bd1635d47f58f0cbc9613e42f7b936f4___::DoInvoke(
        __int64 a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)lambda_bd1635d47f58f0cbc9613e42f7b936f4_::operator()(
                           (unsigned int *)(a1 + 8),
                           *(_QWORD *)(a1 + 24));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
