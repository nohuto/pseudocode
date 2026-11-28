/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_348b7b959c2d5dde2af17a819d28adb1___::DoInvoke @ 0x180467B90
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_348b7b959c2d5dde2af17a819d28adb1_::operator() @ 0x180466AB8 (_lambda_348b7b959c2d5dde2af17a819d28adb1_--operator().c)
 */

unsigned int __fastcall CSafeElementProxy::InvokeHelper__lambda_348b7b959c2d5dde2af17a819d28adb1___::DoInvoke(
        __int64 a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)lambda_348b7b959c2d5dde2af17a819d28adb1_::operator()(
                           (unsigned int *)(a1 + 8),
                           *(_QWORD *)(a1 + 24));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
