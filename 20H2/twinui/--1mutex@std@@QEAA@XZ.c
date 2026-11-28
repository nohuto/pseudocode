/*
 * XREFs of ??1mutex@std@@QEAA@XZ @ 0x18022231C
 * Callers:
 *     _StringFeedbackEngineExternal::StringFeedbackEngineExternal_::_1_::dtor$2 @ 0x180222132 (_StringFeedbackEngineExternal--StringFeedbackEngineExternal_--_1_--dtor$2.c)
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
