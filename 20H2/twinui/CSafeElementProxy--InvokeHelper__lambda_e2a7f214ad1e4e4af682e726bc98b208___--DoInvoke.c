/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_e2a7f214ad1e4e4af682e726bc98b208___::DoInvoke @ 0x180379270
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e2a7f214ad1e4e4af682e726bc98b208_::operator() @ 0x180378CDC (_lambda_e2a7f214ad1e4e4af682e726bc98b208_--operator().c)
 */

unsigned int __fastcall CSafeElementProxy::InvokeHelper__lambda_e2a7f214ad1e4e4af682e726bc98b208___::DoInvoke(
        __int64 a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)lambda_e2a7f214ad1e4e4af682e726bc98b208_::operator()((_DWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
