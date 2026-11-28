/*
 * XREFs of ??1?$enable_shared_from_this@VStringFeedbackEngineInternal@@@std@@IEAA@XZ @ 0x180235C98
 * Callers:
 *     _StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$1 @ 0x180235A86 (_StringFeedbackEngineInternal--StringFeedbackEngineInternal_--_1_--dtor$1.c)
 *     _UIProcessSnapshot::UIProcessSnapshot_::_1_::dtor$1 @ 0x180244D97 (_UIProcessSnapshot--UIProcessSnapshot_--_1_--dtor$1.c)
 *     _UIElementSnapshot::UIElementSnapshot_::_1_::dtor$1 @ 0x180246847 (_UIElementSnapshot--UIElementSnapshot_--_1_--dtor$1.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180052D84 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::enable_shared_from_this<StringFeedbackEngineInternal>::~enable_shared_from_this<StringFeedbackEngineInternal>(
        std::enable_shared_from_this<UIElementSnapshot> *this)
{
  std::_Ref_count_base *Rep; // rcx

  Rep = this->_Wptr._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decwref(Rep);
}
