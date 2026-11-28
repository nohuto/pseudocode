/*
 * XREFs of ??1?$shared_ptr@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@QEAA@XZ @ 0x180076000
 * Callers:
 *     _std::make_shared_Windows::Internal::Feedback::StringFeedbackEngineInternal__::_1_::dtor$1 @ 0x18021B256 (_std--make_shared_Windows--Internal--Feedback--StringFeedbackEngineInternal__--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::shared_ptr<Windows::Internal::Feedback::StringFeedbackEngineInternal>::~shared_ptr<Windows::Internal::Feedback::StringFeedbackEngineInternal>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
