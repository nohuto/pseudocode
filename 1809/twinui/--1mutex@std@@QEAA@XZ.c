/*
 * XREFs of ??1mutex@std@@QEAA@XZ @ 0x18021BCE8
 * Callers:
 *     _Windows::Internal::Feedback::StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$4 @ 0x18021B978 (_Windows--Internal--Feedback--StringFeedbackEngineInternal--StringFeedbackEngineInt_ea_18021B978.c)
 *     _Windows::Internal::Feedback::StringFeedbackEngineExternal::StringFeedbackEngineExternal_::_1_::dtor$2 @ 0x18022039D (_Windows--Internal--Feedback--StringFeedbackEngineExternal--StringFeedbackEngineExt_ea_18022039D.c)
 * Callees:
 *     <none>
 */

void __fastcall std::mutex::~mutex(LPCRITICAL_SECTION *this)
{
  LPCRITICAL_SECTION v2; // rdi

  if ( this )
  {
    v2 = *this;
    if ( *this )
    {
      DeleteCriticalSection(*this);
      free(v2);
      *this = 0LL;
    }
  }
}
