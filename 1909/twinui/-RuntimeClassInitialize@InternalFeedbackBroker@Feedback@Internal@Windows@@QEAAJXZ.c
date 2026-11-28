/*
 * XREFs of ?RuntimeClassInitialize@InternalFeedbackBroker@Feedback@Internal@Windows@@QEAAJXZ @ 0x18022D8CC
 * Callers:
 *     ??$MakeAndInitialize@VInternalFeedbackBroker@Feedback@Internal@Windows@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x18022B130 (--$MakeAndInitialize@VInternalFeedbackBroker@Feedback@Internal@Windows@@UIInspectable@@$$V@Detai.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CreateStringFeedbackEngineInternal@Feedback@Internal@Windows@@YA?AV?$shared_ptr@VIStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@PEAUIStringFeedbackEngine@123@@Z @ 0x180235184 (-CreateStringFeedbackEngineInternal@Feedback@Internal@Windows@@YA-AV-$shared_ptr@VIStringFeedbac.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::RuntimeClassInitialize(
        Windows::Internal::Feedback::InternalFeedbackBroker *this)
{
  __int64 StringFeedbackEngineInternal; // rax
  const char *v3; // r9
  __int64 v4; // rdx
  __int64 v5; // r8
  std::_Ref_count_base *v6; // rcx
  __int64 result; // rax
  _BYTE v8[8]; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v9; // [rsp+30h] [rbp-28h]
  char v10; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    StringFeedbackEngineInternal = Windows::Internal::Feedback::CreateStringFeedbackEngineInternal(v8);
    v4 = 0LL;
    v5 = 0LL;
    if ( &v10 != (char *)StringFeedbackEngineInternal )
    {
      v4 = *(_QWORD *)(StringFeedbackEngineInternal + 8);
      *(_QWORD *)(StringFeedbackEngineInternal + 8) = 0LL;
      v5 = *(_QWORD *)StringFeedbackEngineInternal;
      *(_QWORD *)StringFeedbackEngineInternal = 0LL;
    }
    v6 = (std::_Ref_count_base *)*((_QWORD *)this + 13);
    *((_QWORD *)this + 13) = v4;
    *((_QWORD *)this + 12) = v5;
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x74,
                           (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
                           v3);
  }
  return result;
}
