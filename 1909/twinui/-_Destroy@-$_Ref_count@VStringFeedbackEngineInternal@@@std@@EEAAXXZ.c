/*
 * XREFs of ?_Destroy@?$_Ref_count@VStringFeedbackEngineInternal@@@std@@EEAAXXZ @ 0x180074FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall std::_Ref_count<StringFeedbackEngineInternal>::_Destroy(__int64 a1)
{
  StringFeedbackEngineInternal *v1; // rcx
  void *result; // rax

  v1 = *(StringFeedbackEngineInternal **)(a1 + 16);
  if ( v1 )
    return StringFeedbackEngineInternal::`vector deleting destructor'(v1, 1u);
  return result;
}
