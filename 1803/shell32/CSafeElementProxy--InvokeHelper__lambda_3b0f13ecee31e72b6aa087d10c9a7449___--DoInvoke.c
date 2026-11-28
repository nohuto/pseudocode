/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_3b0f13ecee31e72b6aa087d10c9a7449___::DoInvoke @ 0x1803D5C40
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_3b0f13ecee31e72b6aa087d10c9a7449_::operator() @ 0x1803D4CAC (_lambda_3b0f13ecee31e72b6aa087d10c9a7449_--operator().c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_3b0f13ecee31e72b6aa087d10c9a7449___::DoInvoke(__int64 a1)
{
  void *v2; // rcx

  lambda_3b0f13ecee31e72b6aa087d10c9a7449_::operator()((HBITMAP *)(a1 + 8), *(_QWORD *)(a1 + 32));
  v2 = *(void **)(a1 + 40);
  if ( v2 )
    SetEvent(v2);
}
