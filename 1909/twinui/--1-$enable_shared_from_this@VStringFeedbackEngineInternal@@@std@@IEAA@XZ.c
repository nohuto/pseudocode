/*
 * XREFs of ??1?$enable_shared_from_this@VStringFeedbackEngineInternal@@@std@@IEAA@XZ @ 0x180234928
 * Callers:
 *     _StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$1 @ 0x180234716 (_StringFeedbackEngineInternal--StringFeedbackEngineInternal_--_1_--dtor$1.c)
 *     _UIProcessSnapshot::UIProcessSnapshot_::_1_::dtor$1 @ 0x180243AD3 (_UIProcessSnapshot--UIProcessSnapshot_--_1_--dtor$1.c)
 *     _UIElementSnapshot::UIElementSnapshot_::_1_::dtor$1 @ 0x1802455D7 (_UIElementSnapshot--UIElementSnapshot_--_1_--dtor$1.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180034928 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::enable_shared_from_this<StringFeedbackEngineInternal>::~enable_shared_from_this<StringFeedbackEngineInternal>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decwref(v1);
}
