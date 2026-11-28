/*
 * XREFs of ??1mutex@std@@QEAA@XZ @ 0x180235EF0
 * Callers:
 *     _StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$6 @ 0x180235AEE (_StringFeedbackEngineInternal--StringFeedbackEngineInternal_--_1_--dtor$6.c)
 *     _StringFeedbackEngineExternal::StringFeedbackEngineExternal_::_1_::dtor$2 @ 0x180238B84 (_StringFeedbackEngineExternal--StringFeedbackEngineExternal_--_1_--dtor$2.c)
 *     _ShadingEngine::ShadingEngine_::_1_::dtor$7 @ 0x18023A0F7 (_ShadingEngine--ShadingEngine_--_1_--dtor$7.c)
 *     ??1ShadingEngine@@UEAA@XZ @ 0x18023A240 (--1ShadingEngine@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::mutex::~mutex(std::mutex *this)
{
  _Mtx_internal_imp_t *Mtx; // rdi

  if ( this )
  {
    Mtx = this->_Mtx;
    if ( this->_Mtx )
    {
      DeleteCriticalSection(&this->_Mtx->cs);
      free(Mtx);
      this->_Mtx = 0LL;
    }
  }
}
