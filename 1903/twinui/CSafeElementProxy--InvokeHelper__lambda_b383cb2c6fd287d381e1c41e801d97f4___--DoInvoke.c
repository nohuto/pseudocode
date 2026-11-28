/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_b383cb2c6fd287d381e1c41e801d97f4___::DoInvoke @ 0x1803ACC10
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b383cb2c6fd287d381e1c41e801d97f4_::operator() @ 0x1803AC748 (_lambda_b383cb2c6fd287d381e1c41e801d97f4_--operator().c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_b383cb2c6fd287d381e1c41e801d97f4___::DoInvoke(__int64 a1)
{
  void *v2; // rcx

  lambda_b383cb2c6fd287d381e1c41e801d97f4_::operator()((CSafeElementProxy *)(a1 + 8), *(_QWORD *)(a1 + 16));
  v2 = *(void **)(a1 + 24);
  if ( v2 )
    SetEvent(v2);
}
