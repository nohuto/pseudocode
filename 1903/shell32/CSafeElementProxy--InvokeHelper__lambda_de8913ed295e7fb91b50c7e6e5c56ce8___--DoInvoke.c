/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_de8913ed295e7fb91b50c7e6e5c56ce8___::DoInvoke @ 0x180444490
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_de8913ed295e7fb91b50c7e6e5c56ce8_::operator() @ 0x1804435E4 (_lambda_de8913ed295e7fb91b50c7e6e5c56ce8_--operator().c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_de8913ed295e7fb91b50c7e6e5c56ce8___::DoInvoke(__int64 a1)
{
  void *v2; // rcx

  lambda_de8913ed295e7fb91b50c7e6e5c56ce8_::operator()((HBITMAP *)(a1 + 8), *(_QWORD *)(a1 + 32));
  v2 = *(void **)(a1 + 40);
  if ( v2 )
    SetEvent(v2);
}
