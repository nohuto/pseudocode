/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_b58d62b864e72857b17808d9a636c840___::DoInvoke @ 0x180443E20
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b58d62b864e72857b17808d9a636c840_::operator() @ 0x180442E20 (_lambda_b58d62b864e72857b17808d9a636c840_--operator().c)
 */

unsigned int __fastcall CSafeElementProxy::InvokeHelper__lambda_b58d62b864e72857b17808d9a636c840___::DoInvoke(
        __int64 a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)lambda_b58d62b864e72857b17808d9a636c840_::operator()(
                           (unsigned int *)(a1 + 8),
                           *(_QWORD *)(a1 + 120));
  v3 = *(void **)(a1 + 128);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
