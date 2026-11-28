/*
 * XREFs of ?RuntimeClassInitialize@PublicShellFeedbackBroker@@QEAAJXZ @ 0x180221134
 * Callers:
 *     ??$MakeAndInitialize@VPublicShellFeedbackBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18021FCD8 (--$MakeAndInitialize@VPublicShellFeedbackBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x18022278C (-CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA-AV-$unique_ptr@VIStringFeedbac.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::RuntimeClassInitialize(PublicShellFeedbackBroker *this)
{
  char *StringFeedbackEngineExternal; // rax
  const char *v3; // r9
  char *v4; // rbx
  __int64 v5; // rdi
  void (__fastcall ***v6)(_QWORD, __int64); // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void (__fastcall ***v9)(_QWORD, __int64); // [rsp+48h] [rbp+10h] BYREF

  try
  {
    StringFeedbackEngineExternal = (char *)Windows::Internal::Feedback::CreateStringFeedbackEngineExternal((int)&v9);
    v4 = (char *)this + 80;
    if ( v4 != StringFeedbackEngineExternal )
    {
      v5 = *(_QWORD *)StringFeedbackEngineExternal;
      *(_QWORD *)StringFeedbackEngineExternal = 0LL;
      v6 = *(void (__fastcall ****)(_QWORD, __int64))v4;
      if ( v5 != *(_QWORD *)v4 )
      {
        if ( v6 )
          (**v6)(v6, 1LL);
        *(_QWORD *)v4 = v5;
      }
    }
    if ( v9 )
      (**v9)(v9, 1LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x62,
                           (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v3);
  }
  return result;
}
