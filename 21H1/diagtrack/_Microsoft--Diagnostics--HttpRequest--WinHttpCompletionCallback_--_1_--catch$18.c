/*
 * XREFs of _Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::catch$18 @ 0x1802AB47A
 * Callers:
 *     <none>
 * Callees:
 *     ?OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z @ 0x1801DAD9C (-OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::catch_18(
        __int64 a1,
        __int64 a2)
{
  __ExceptionPtrCreate((void *)(a2 + 200));
  __ExceptionPtrCurrentException((void *)(a2 + 200));
  Microsoft::Diagnostics::HttpRequest::OnError(*(_QWORD *)(a2 + 80), (void *)(a2 + 200));
  return 0LL;
}
