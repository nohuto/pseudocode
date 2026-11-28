/*
 * XREFs of ?RuntimeClassInitialize@PublicShellFeedbackBroker@@QEAAJXZ @ 0x1802342C4
 * Callers:
 *     ??$MakeAndInitialize@VPublicShellFeedbackBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180232E8C (--$MakeAndInitialize@VPublicShellFeedbackBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x1802390FC (-CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA-AV-$unique_ptr@VIStringFeedbac.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::RuntimeClassInitialize(PublicShellFeedbackBroker *this)
{
  std::unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal> *v2; // rax
  const char *v3; // r9
  std::unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal> *p_stringFeedbackEngine; // rbx
  Windows::Internal::Feedback::IStringFeedbackEngineExternal *Myptr; // rdi
  Windows::Internal::Feedback::IStringFeedbackEngineExternal *v6; // rcx
  __int64 v7; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  std::unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal> result; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    v2 = Windows::Internal::Feedback::CreateStringFeedbackEngineExternal(&result);
    p_stringFeedbackEngine = &this->stringFeedbackEngine;
    if ( p_stringFeedbackEngine != v2 )
    {
      Myptr = v2->_Myptr;
      v2->_Myptr = 0LL;
      v6 = p_stringFeedbackEngine->_Myptr;
      if ( Myptr != p_stringFeedbackEngine->_Myptr )
      {
        if ( v6 )
          ((void (__fastcall *)(Windows::Internal::Feedback::IStringFeedbackEngineExternal *, __int64))v6->~Windows::Internal::Feedback::IStringFeedbackEngineExternal)(
            v6,
            1LL);
        p_stringFeedbackEngine->_Myptr = Myptr;
      }
    }
    if ( result._Myptr )
      ((void (__fastcall *)(Windows::Internal::Feedback::IStringFeedbackEngineExternal *, __int64))result._Myptr->~Windows::Internal::Feedback::IStringFeedbackEngineExternal)(
        result._Myptr,
        1LL);
    v7 = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x65u,
                           "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v3);
  }
  return v7;
}
