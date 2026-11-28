/*
 * XREFs of _Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::catch$37 @ 0x1801FFD8C
 * Callers:
 *     <none>
 * Callees:
 *     ?OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z @ 0x1801FF08C (-OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::catch_37(__int64 a1, __int64 a2)
{
  __ExceptionPtrCreate((void *)(a2 + 32));
  __ExceptionPtrCurrentException((void *)(a2 + 32));
  Microsoft::Diagnostics::HttpRequest::OnError(*(_QWORD *)(a2 + 48), (void *)(a2 + 32));
  return &loc_1801FFBDB;
}
