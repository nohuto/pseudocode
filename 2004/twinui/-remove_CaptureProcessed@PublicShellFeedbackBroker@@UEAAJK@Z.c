/*
 * XREFs of ?remove_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJK@Z @ 0x18021FB60
 * Callers:
 *     ?Unadvise@PublicShellFeedbackBroker@@UEAAJK@Z @ 0x18021F840 (-Unadvise@PublicShellFeedbackBroker@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::remove_CaptureProcessed(PublicShellFeedbackBroker *this)
{
  __int64 v1; // rcx
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_QWORD *)this + 8);
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 40LL))(v1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x181,
                           (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v2);
  }
  return result;
}
