/*
 * XREFs of ?Unadvise@PublicShellFeedbackBroker@@UEAAJK@Z @ 0x180234680
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?remove_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJK@Z @ 0x1802349A0 (-remove_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJK@Z.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::Unadvise(PublicShellFeedbackBroker *this, unsigned int dwCookie)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = PublicShellFeedbackBroker::remove_CaptureProcessed((PublicShellFeedbackBroker *)((char *)this - 8), dwCookie);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x1B6u, "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp", v2);
  return v3;
}
