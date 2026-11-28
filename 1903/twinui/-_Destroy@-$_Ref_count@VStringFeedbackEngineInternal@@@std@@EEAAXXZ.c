/*
 * XREFs of ?_Destroy@?$_Ref_count@VStringFeedbackEngineInternal@@@std@@EEAAXXZ @ 0x18002FEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count<StringFeedbackEngineInternal>::_Destroy(
        std::_Ref_count<StringFeedbackEngineInternal> *this)
{
  StringFeedbackEngineInternal *Ptr; // rcx

  Ptr = this->_Ptr;
  if ( Ptr )
    StringFeedbackEngineInternal::`vector deleting destructor'(Ptr, 1u);
}
