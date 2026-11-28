/*
 * XREFs of ?Advise@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x180233170
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?add_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x180234750 (-add_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::Advise(
        PublicShellFeedbackBroker *this,
        IUnknown *pUnkSink,
        unsigned int *pdwCookie)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = PublicShellFeedbackBroker::add_CaptureProcessed(
         (PublicShellFeedbackBroker *)((char *)this - 8),
         pUnkSink,
         pdwCookie);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x1B1u, "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp", v3);
  return v4;
}
