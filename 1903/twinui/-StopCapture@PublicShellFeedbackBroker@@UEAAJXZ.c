/*
 * XREFs of ?StopCapture@PublicShellFeedbackBroker@@UEAAJXZ @ 0x180234580
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::StopCapture(PublicShellFeedbackBroker *this)
{
  __int64 v1; // rcx
  const char *v2; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *(_QWORD *)&this->gap40;
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x163u,
                           "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v2);
  }
  return result;
}
