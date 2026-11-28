/*
 * XREFs of _Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::catch$68 @ 0x1800CF082
 * Callers:
 *     <none>
 * Callees:
 *     ?OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z @ 0x1800CE3B8 (-OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::catch_68(__int64 a1, __int64 a2)
{
  __ExceptionPtrCreate((void *)(a2 + 72));
  __ExceptionPtrCurrentException((void *)(a2 + 72));
  Microsoft::Diagnostics::HttpRequest::OnError(*(_QWORD *)(a2 + 96), (void *)(a2 + 72));
  return &loc_1800CEE69;
}
