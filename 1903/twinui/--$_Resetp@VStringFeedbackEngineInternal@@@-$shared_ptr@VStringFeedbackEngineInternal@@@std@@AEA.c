/*
 * XREFs of ??$_Resetp@VStringFeedbackEngineInternal@@@?$shared_ptr@VStringFeedbackEngineInternal@@@std@@AEAAXPEAVStringFeedbackEngineInternal@@@Z @ 0x180018D30
 * Callers:
 *     _dynamic_initializer_for__StringFeedbackEngineInternal::t_currentInstance__ @ 0x1800047E0 (_dynamic_initializer_for__StringFeedbackEngineInternal--t_currentInstance__.c)
 *     ?_TerminateCapture@StringFeedbackEngineInternal@@AEAAXXZ @ 0x1802380E4 (-_TerminateCapture@StringFeedbackEngineInternal@@AEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::shared_ptr<StringFeedbackEngineInternal>::_Resetp<StringFeedbackEngineInternal>(
        std::shared_ptr<StringFeedbackEngineInternal> *this,
        StringFeedbackEngineInternal *_Px)
{
  std::_Ref_count_base *v3; // rax
  std::_Ref_count_base *v4; // rbx
  std::_Ref_count_base *Rep; // rcx

  try
  {
    v3 = (std::_Ref_count_base *)operator new(0x18uLL);
    v4 = v3;
    if ( v3 )
    {
      v3->_Uses = 1;
      v3->_Weaks = 1;
      v3->__vftable = (std::_Ref_count_base_vtbl *)std::_Ref_count<StringFeedbackEngineInternal>::`vftable';
      v3[1].__vftable = 0LL;
    }
    Rep = this->_Rep;
    if ( Rep )
      std::_Ref_count_base::_Decref(Rep);
    this->_Rep = v4;
    this->_Ptr = 0LL;
  }
  catch ( ... )
  {
    throw;
  }
}
