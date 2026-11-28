/*
 * XREFs of ?RuntimeClassInitialize@InternalFeedbackBroker@Feedback@Internal@Windows@@QEAAJXZ @ 0x18022EC4C
 * Callers:
 *     ??$MakeAndInitialize@VInternalFeedbackBroker@Feedback@Internal@Windows@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x18022C4C4 (--$MakeAndInitialize@VInternalFeedbackBroker@Feedback@Internal@Windows@@UIInspectable@@$$V@Detai.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CreateStringFeedbackEngineInternal@Feedback@Internal@Windows@@YA?AV?$shared_ptr@VIStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@PEAUIStringFeedbackEngine@123@@Z @ 0x1802364F4 (-CreateStringFeedbackEngineInternal@Feedback@Internal@Windows@@YA-AV-$shared_ptr@VIStringFeedbac.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::RuntimeClassInitialize(
        Windows::Internal::Feedback::InternalFeedbackBroker *this)
{
  __int128 v2; // rax
  Windows::Internal::Feedback::IStringFeedbackEngine *v3; // rdx
  std::shared_ptr<Windows::Internal::Feedback::IStringFeedbackEngineInternal> *v4; // rax
  const char *v5; // r9
  std::_Ref_count_base *Rep; // rdx
  Windows::Internal::Feedback::IStringFeedbackEngineInternal *Ptr; // r8
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // rax
  std::shared_ptr<Windows::Internal::Feedback::IStringFeedbackEngineInternal> result; // [rsp+28h] [rbp-30h] BYREF
  char v11; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v2 = -(__int128)(unsigned __int64)this;
  v3 = (Windows::Internal::Feedback::IStringFeedbackEngine *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase> & *((_QWORD *)&v2 + 1));
  try
  {
    v4 = Windows::Internal::Feedback::CreateStringFeedbackEngineInternal(&result, v3);
    Rep = 0LL;
    Ptr = 0LL;
    if ( &v11 != (char *)v4 )
    {
      Rep = v4->_Rep;
      v4->_Rep = 0LL;
      Ptr = v4->_Ptr;
      v4->_Ptr = 0LL;
    }
    v8 = this->m_stringFeedbackEngine._Rep;
    this->m_stringFeedbackEngine._Rep = Rep;
    this->m_stringFeedbackEngine._Ptr = Ptr;
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
    if ( result._Rep )
      std::_Ref_count_base::_Decref(result._Rep);
    v9 = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x74u,
                           "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
                           v5);
  }
  return v9;
}
