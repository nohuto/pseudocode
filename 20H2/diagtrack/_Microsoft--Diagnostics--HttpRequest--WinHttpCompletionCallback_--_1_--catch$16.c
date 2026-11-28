/*
 * XREFs of _Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::catch$16 @ 0x1802B6603
 * Callers:
 *     <none>
 * Callees:
 *     ?OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z @ 0x180249E54 (-OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::catch_16(
        __int64 a1,
        __int64 a2)
{
  __ExceptionPtrCreate((void *)(a2 + 32));
  __ExceptionPtrCurrentException((void *)(a2 + 32));
  Microsoft::Diagnostics::HttpRequest::OnError(*(_QWORD *)(a2 + 48), (void *)(a2 + 32));
  return 0LL;
}
