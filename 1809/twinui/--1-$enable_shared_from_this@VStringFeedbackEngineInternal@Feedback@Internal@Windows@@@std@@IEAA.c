/*
 * XREFs of ??1?$enable_shared_from_this@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@IEAA@XZ @ 0x18021BAC8
 * Callers:
 *     _Windows::Internal::Feedback::StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$1 @ 0x18021B930 (_Windows--Internal--Feedback--StringFeedbackEngineInternal--StringFeedbackEngineInt_ea_18021B930.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180117CA4 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::enable_shared_from_this<Windows::Internal::Feedback::StringFeedbackEngineInternal>::~enable_shared_from_this<Windows::Internal::Feedback::StringFeedbackEngineInternal>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decwref(v1);
}
