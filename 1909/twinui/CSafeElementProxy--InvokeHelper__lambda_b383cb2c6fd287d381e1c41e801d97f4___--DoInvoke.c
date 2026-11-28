/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_b383cb2c6fd287d381e1c41e801d97f4___::DoInvoke @ 0x1803ABBF0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b383cb2c6fd287d381e1c41e801d97f4_::operator() @ 0x1803AB728 (_lambda_b383cb2c6fd287d381e1c41e801d97f4_--operator().c)
 */

unsigned int __fastcall CSafeElementProxy::InvokeHelper__lambda_b383cb2c6fd287d381e1c41e801d97f4___::DoInvoke(
        __int64 a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)lambda_b383cb2c6fd287d381e1c41e801d97f4_::operator()((_DWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
