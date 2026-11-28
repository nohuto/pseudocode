/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_66317da0aef2ca833999bfe7dcb59130___::DoInvoke @ 0x1803D5C70
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_66317da0aef2ca833999bfe7dcb59130_::operator() @ 0x1803D4DC4 (_lambda_66317da0aef2ca833999bfe7dcb59130_--operator().c)
 */

unsigned int __fastcall CSafeElementProxy::InvokeHelper__lambda_66317da0aef2ca833999bfe7dcb59130___::DoInvoke(
        __int64 a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)lambda_66317da0aef2ca833999bfe7dcb59130_::operator()(
                           (unsigned int *)(a1 + 8),
                           *(_QWORD *)(a1 + 120));
  v3 = *(void **)(a1 + 128);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
