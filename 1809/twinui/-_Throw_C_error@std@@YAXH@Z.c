/*
 * XREFs of ?_Throw_C_error@std@@YAXH@Z @ 0x18009E2F0
 * Callers:
 *     std::condition_variable::wait__lambda_a1aa3501129205268cbbdf9ec8e0c5b7___ @ 0x18021B284 (std--condition_variable--wait__lambda_a1aa3501129205268cbbdf9ec8e0c5b7___.c)
 *     ??0StringFeedbackEngineInternal@Feedback@Internal@Windows@@QEAA@XZ @ 0x18021B790 (--0StringFeedbackEngineInternal@Feedback@Internal@Windows@@QEAA@XZ.c)
 *     ??0StringFeedbackEngineExternal@Feedback@Internal@Windows@@QEAA@PEAUIStringFeedbackEngine@123@@Z @ 0x1802202A4 (--0StringFeedbackEngineExternal@Feedback@Internal@Windows@@QEAA@PEAUIStringFeedbackEngine@123@@Z.c)
 * Callees:
 *     ?_Throw_Cpp_error@std@@YAXH@Z @ 0x18009E330 (-_Throw_Cpp_error@std@@YAXH@Z.c)
 */

void __fastcall std::_Throw_C_error(int a1)
{
  if ( a1 > 0 )
  {
    if ( a1 <= 2 )
      std::_Throw_Cpp_error(6);
    if ( a1 == 3 )
      std::_Throw_Cpp_error(0);
    if ( a1 == 4 )
      std::_Throw_Cpp_error(1);
  }
}
