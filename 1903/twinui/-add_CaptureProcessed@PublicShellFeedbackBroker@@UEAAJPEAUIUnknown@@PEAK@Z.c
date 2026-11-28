/*
 * XREFs of ?add_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x180234750
 * Callers:
 *     ?Advise@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x180233170 (-Advise@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PublicShellFeedbackBroker::add_CaptureProcessed(
        PublicShellFeedbackBroker *this,
        IUnknown *eventHandler,
        unsigned int *eventCookie)
{
  IUnknown *v4; // r9
  HRESULT v6; // eax
  const char *v7; // r9
  ICaptureProcessedEventHandler *ptr; // rcx
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ICaptureProcessedEventHandler> typedHandler; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    v4 = eventHandler;
    if ( !eventHandler )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x175u,
        "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        -2147024809);
    if ( !eventCookie )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x176u,
        "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        -2147467261);
    typedHandler.ptr_ = 0LL;
    v6 = eventHandler->QueryInterface(v4, &GUID_b72baf4e_ecfe_4835_8f09_4973f7503317, (void **)&typedHandler);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x179u, "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp", v6);
    *eventCookie = (*(__int64 (__fastcall **)(_QWORD, ICaptureProcessedEventHandler *))(**(_QWORD **)&this->gap40 + 32LL))(
                     *(_QWORD *)&this->gap40,
                     typedHandler.ptr_);
    ptr = typedHandler.ptr_;
    if ( typedHandler.ptr_ )
    {
      typedHandler.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x17Du,
                           "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v7);
  }
  return result;
}
