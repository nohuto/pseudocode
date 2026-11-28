/*
 * XREFs of ?OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z @ 0x1800CE3B8
 * Callers:
 *     _Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::catch$68 @ 0x1800CF082 (_Microsoft--Diagnostics--HttpRequest--WinHttpCompletionCallback_--_1_--catch$68.c)
 * Callees:
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1800CE6A4 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?set_exception@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z @ 0x1800D030C (-set_exception@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::HttpRequest::OnError(__int64 a1, void *a2)
{
  __int64 v4; // rdx
  _BYTE v5[32]; // [rsp+28h] [rbp-20h] BYREF

  __ExceptionPtrCopy(v5, a2);
  Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set_exception(a1 + 288, v5);
  LOBYTE(v4) = 1;
  Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached(a1, v4);
  __ExceptionPtrDestroy(a2);
}
