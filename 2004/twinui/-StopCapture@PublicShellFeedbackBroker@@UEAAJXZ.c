/*
 * XREFs of ?StopCapture@PublicShellFeedbackBroker@@UEAAJXZ @ 0x18021F740
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::StopCapture(PublicShellFeedbackBroker *this)
{
  __int64 v1; // rcx
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_QWORD *)this + 8);
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x160,
                           (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v2);
  }
  return result;
}
