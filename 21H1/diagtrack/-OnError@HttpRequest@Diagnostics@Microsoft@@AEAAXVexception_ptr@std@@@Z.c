/*
 * XREFs of ?OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z @ 0x1801DAD9C
 * Callers:
 *     _Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::catch$18 @ 0x1802AB47A (_Microsoft--Diagnostics--HttpRequest--WinHttpCompletionCallback_--_1_--catch$18.c)
 * Callees:
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1800BA8C0 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?set_exception@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z @ 0x1801DB8F8 (-set_exception@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::HttpRequest::OnError(__int64 a1, void *a2)
{
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  __ExceptionPtrCopy(v4, a2);
  Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set_exception(a1 + 288, v4);
  Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached(a1, 1u);
  __ExceptionPtrDestroy(a2);
}
