/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_b1e803f170ecf70a073de37c3d46f0f1___::DoInvoke @ 0x18038BEA0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b1e803f170ecf70a073de37c3d46f0f1_::operator() @ 0x18038BA60 (_lambda_b1e803f170ecf70a073de37c3d46f0f1_--operator().c)
 */

unsigned int __fastcall CSafeElementProxy::InvokeHelper__lambda_b1e803f170ecf70a073de37c3d46f0f1___::DoInvoke(
        __int64 a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)lambda_b1e803f170ecf70a073de37c3d46f0f1_::operator()((_DWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
