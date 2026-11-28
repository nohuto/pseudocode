/*
 * XREFs of ?remove_CaptureProcessing@PublicShellFeedbackBroker@@UEAAJK@Z @ 0x180234A10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::remove_CaptureProcessing(
        PublicShellFeedbackBroker *this,
        unsigned int eventCookie)
{
  __int64 v2; // rcx
  const char *v3; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(_QWORD *)&this->gap40;
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x1A0u,
                           "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v3);
  }
  return result;
}
