/*
 * XREFs of ??1mutex@std@@QEAA@XZ @ 0x180234B80
 * Callers:
 *     _StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$6 @ 0x18023477E (_StringFeedbackEngineInternal--StringFeedbackEngineInternal_--_1_--dtor$6.c)
 *     _StringFeedbackEngineExternal::StringFeedbackEngineExternal_::_1_::dtor$2 @ 0x180237814 (_StringFeedbackEngineExternal--StringFeedbackEngineExternal_--_1_--dtor$2.c)
 *     _ShadingEngine::ShadingEngine_::_1_::dtor$7 @ 0x180238D87 (_ShadingEngine--ShadingEngine_--_1_--dtor$7.c)
 *     ??1ShadingEngine@@UEAA@XZ @ 0x180238ED0 (--1ShadingEngine@@UEAA@XZ.c)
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
