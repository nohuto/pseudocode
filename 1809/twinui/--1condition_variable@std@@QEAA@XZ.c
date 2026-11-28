/*
 * XREFs of ??1condition_variable@std@@QEAA@XZ @ 0x18021BCB4
 * Callers:
 *     _Windows::Internal::Feedback::StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$5 @ 0x18021B988 (_Windows--Internal--Feedback--StringFeedbackEngineInternal--StringFeedbackEngineInt_ea_18021B988.c)
 * Callees:
 *     <none>
 */

void __fastcall std::condition_variable::~condition_variable(void **this)
{
  void *v2; // rcx

  if ( this )
  {
    v2 = *this;
    if ( v2 )
    {
      free(v2);
      *this = 0LL;
    }
  }
}
