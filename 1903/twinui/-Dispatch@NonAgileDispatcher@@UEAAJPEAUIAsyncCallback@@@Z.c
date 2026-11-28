/*
 * XREFs of ?Dispatch@NonAgileDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x1800315C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NonAgileDispatcher::Dispatch(NonAgileDispatcher *this, IAsyncCallback *callback)
{
  return ((__int64 (__fastcall *)(IAsyncCallback *, _QWORD))callback->Invoke)(callback, 0LL);
}
