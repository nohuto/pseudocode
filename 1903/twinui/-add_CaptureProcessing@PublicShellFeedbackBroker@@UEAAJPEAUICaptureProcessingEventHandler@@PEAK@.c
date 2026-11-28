/*
 * XREFs of ?add_CaptureProcessing@PublicShellFeedbackBroker@@UEAAJPEAUICaptureProcessingEventHandler@@PEAK@Z @ 0x180234880
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::add_CaptureProcessing(
        PublicShellFeedbackBroker *this,
        ICaptureProcessingEventHandler *eventHandler,
        unsigned int *eventCookie)
{
  PublicShellFeedbackBroker *v4; // rax
  const char *v5; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v4 = this;
    if ( !eventHandler )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x194u,
        "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        -2147024809);
    if ( !eventCookie )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x195u,
        "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        -2147467261);
    *eventCookie = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&v4->gap40 + 48LL))(*(_QWORD *)&v4->gap40);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x199u,
                           "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v5);
  }
  return result;
}
