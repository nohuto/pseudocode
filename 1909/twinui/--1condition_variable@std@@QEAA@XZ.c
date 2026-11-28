/*
 * XREFs of ??1condition_variable@std@@QEAA@XZ @ 0x180234B4C
 * Callers:
 *     _StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$7 @ 0x18023478E (_StringFeedbackEngineInternal--StringFeedbackEngineInternal_--_1_--dtor$7.c)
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
