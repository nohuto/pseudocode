/*
 * XREFs of ?UpdateWindowAndIgnore@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@IIIIE@Z @ 0x1802346C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::UpdateWindowAndIgnore(
        PublicShellFeedbackBroker *this,
        HWND__ *__formal,
        unsigned int x,
        unsigned int y)
{
  __int64 v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+58h] [rbp+0h]

  v4 = *(_QWORD *)&this->gap40;
  try
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, x);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x16Fu,
                           "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v5);
  }
  return result;
}
