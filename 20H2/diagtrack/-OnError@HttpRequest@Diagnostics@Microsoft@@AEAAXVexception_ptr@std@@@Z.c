/*
 * XREFs of ?OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z @ 0x180249E54
 * Callers:
 *     _Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::catch$16 @ 0x1802B6603 (_Microsoft--Diagnostics--HttpRequest--WinHttpCompletionCallback_--_1_--catch$16.c)
 * Callees:
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x180249F7C (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?set_exception@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z @ 0x18024ACE8 (-set_exception@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::HttpRequest::OnError(__int64 a1, void *a2)
{
  __int64 v4; // rdx
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  __ExceptionPtrCopy(v5, a2);
  Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set_exception(a1 + 304, v5);
  LOBYTE(v4) = 1;
  Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached(a1, v4);
  __ExceptionPtrDestroy(a2);
}
