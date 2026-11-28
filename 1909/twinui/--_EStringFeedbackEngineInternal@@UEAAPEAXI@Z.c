/*
 * XREFs of ??_EStringFeedbackEngineInternal@@UEAAPEAXI@Z @ 0x180234F80
 * Callers:
 *     ?_Destroy@?$_Ref_count@VStringFeedbackEngineInternal@@@std@@EEAAXXZ @ 0x180074FC0 (-_Destroy@-$_Ref_count@VStringFeedbackEngineInternal@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VStringFeedbackEngineInternal@@@std@@EEAAXXZ @ 0x180235AC0 (-_Destroy@-$_Ref_count_obj@VStringFeedbackEngineInternal@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1StringFeedbackEngineInternal@@UEAA@XZ @ 0x180234A10 (--1StringFeedbackEngineInternal@@UEAA@XZ.c)
 */

StringFeedbackEngineInternal *__fastcall StringFeedbackEngineInternal::`vector deleting destructor'(
        StringFeedbackEngineInternal *this,
        volatile int *a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = (char)a2;
  StringFeedbackEngineInternal::~StringFeedbackEngineInternal(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
