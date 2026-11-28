/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_2929e2b2037e9545f141212a313efc15___::DoInvoke @ 0x1804430F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_2929e2b2037e9545f141212a313efc15_::operator() @ 0x18044214C (_lambda_2929e2b2037e9545f141212a313efc15_--operator().c)
 */

unsigned int __fastcall CSafeElementProxy::InvokeHelper__lambda_2929e2b2037e9545f141212a313efc15___::DoInvoke(
        __int64 a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)lambda_2929e2b2037e9545f141212a313efc15_::operator()(
                           (unsigned int *)(a1 + 8),
                           *(_QWORD *)(a1 + 24));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
