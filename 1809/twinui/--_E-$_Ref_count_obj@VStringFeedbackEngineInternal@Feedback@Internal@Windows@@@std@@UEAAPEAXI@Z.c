/*
 * XREFs of ??_E?$_Ref_count_obj@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@UEAAPEAXI@Z @ 0x18005CB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Ref_count_obj<Windows::Internal::Feedback::StringFeedbackEngineInternal>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
