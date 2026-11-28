/*
 * XREFs of ??1condition_variable@std@@QEAA@XZ @ 0x180235EBC
 * Callers:
 *     _StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$7 @ 0x180235AFE (_StringFeedbackEngineInternal--StringFeedbackEngineInternal_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

void __fastcall std::condition_variable::~condition_variable(std::condition_variable *this)
{
  _Cnd_internal_imp_t *Cnd; // rcx

  if ( this )
  {
    Cnd = this->_Cnd;
    if ( Cnd )
    {
      free(Cnd);
      this->_Cnd = 0LL;
    }
  }
}
