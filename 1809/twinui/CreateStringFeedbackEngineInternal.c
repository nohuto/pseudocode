/*
 * XREFs of CreateStringFeedbackEngineInternal @ 0x18021FC20
 * Callers:
 *     ??$MakeAndInitialize@VInternalFeedbackBroker@Feedback@Internal@Windows@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1802128A0 (--$MakeAndInitialize@VInternalFeedbackBroker@Feedback@Internal@Windows@@UIInspectable@@$$V@Detai.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@YA?AV?$shared_ptr@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@0@XZ @ 0x18021B17C (--$make_shared@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@YA-AV-$shared_ptr@.c)
 */

__int64 __fastcall CreateStringFeedbackEngineInternal(_QWORD *a1)
{
  __int64 *v2; // rax
  const char *v3; // r9
  __int64 v4; // r8
  __int64 v5; // rdx
  std::_Ref_count_base *v6; // rcx
  __int64 result; // rax
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v2 = std::make_shared<Windows::Internal::Feedback::StringFeedbackEngineInternal>(&v8);
    v4 = *v2;
    v5 = v2[1];
    *v2 = 0LL;
    v2[1] = 0LL;
    v6 = (std::_Ref_count_base *)a1[1];
    a1[1] = v5;
    *a1 = v4;
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    if ( *a1 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2BB,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        (const char *)0x8007000ELL);
      result = 2147942414LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2BD,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
                           v3);
  }
  return result;
}
