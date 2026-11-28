/*
 * XREFs of ??_EStringFeedbackEngineInternal@@UEAAPEAXI@Z @ 0x1802362F0
 * Callers:
 *     ?_Destroy@?$_Ref_count@VStringFeedbackEngineInternal@@@std@@EEAAXXZ @ 0x18002FEC0 (-_Destroy@-$_Ref_count@VStringFeedbackEngineInternal@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VStringFeedbackEngineInternal@@@std@@EEAAXXZ @ 0x180236E30 (-_Destroy@-$_Ref_count_obj@VStringFeedbackEngineInternal@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1StringFeedbackEngineInternal@@UEAA@XZ @ 0x180235D80 (--1StringFeedbackEngineInternal@@UEAA@XZ.c)
 */

StringFeedbackEngineInternal *__fastcall StringFeedbackEngineInternal::`vector deleting destructor'(
        StringFeedbackEngineInternal *this,
        char a2)
{
  StringFeedbackEngineInternal::~StringFeedbackEngineInternal(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
