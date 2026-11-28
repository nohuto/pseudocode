/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_d6c1afc210ee43ddc75eca3f43477568___::DoInvoke @ 0x180467C10
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d6c1afc210ee43ddc75eca3f43477568_::operator() @ 0x180466D14 (_lambda_d6c1afc210ee43ddc75eca3f43477568_--operator().c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_d6c1afc210ee43ddc75eca3f43477568___::DoInvoke(__int64 a1)
{
  void *v2; // rcx

  lambda_d6c1afc210ee43ddc75eca3f43477568_::operator()((HBITMAP *)(a1 + 8), *(_QWORD *)(a1 + 32));
  v2 = *(void **)(a1 + 40);
  if ( v2 )
    SetEvent(v2);
}
