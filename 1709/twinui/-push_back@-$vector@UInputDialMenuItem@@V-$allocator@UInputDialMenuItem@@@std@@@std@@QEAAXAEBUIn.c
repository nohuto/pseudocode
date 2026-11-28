/*
 * XREFs of ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUInputDialMenuItem@@@Z @ 0x1802A42DC
 * Callers:
 *     _lambda_be60f88b8c700050dc97d1dfdc604af4_::operator() @ 0x18029B1C4 (_lambda_be60f88b8c700050dc97d1dfdc604af4_--operator().c)
 *     _lambda_bef8c4d405c7ce9b6b19c6c6dcb163f7_::operator() @ 0x18029B264 (_lambda_bef8c4d405c7ce9b6b19c6c6dcb163f7_--operator().c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18028B36C (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x180291714 (-_Reserve@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<InputDialMenuItem>::push_back(
        std::vector<InputDialMenuItem> *this,
        const InputDialMenuItem *_Val)
{
  InputDialMenuItem *Mylast; // rcx
  signed __int64 v5; // rdi
  InputDialMenuItem *v6; // rcx
  InputDialMenuItem *v7; // rcx

  Mylast = this->_Mylast;
  if ( _Val >= Mylast || this->_Myfirst > _Val )
  {
    if ( Mylast == this->_Myend )
      std::vector<InputDialMenuItem>::_Reserve(this, (unsigned __int64)_Val);
    v7 = this->_Mylast;
    if ( v7 )
      InputDialMenuItem::InputDialMenuItem(v7, _Val);
  }
  else
  {
    v5 = (char *)_Val - (char *)this->_Myfirst;
    if ( Mylast == this->_Myend )
      std::vector<InputDialMenuItem>::_Reserve(
        this,
        (unsigned __int128)(v5 * (__int128)(__int64)0xC30C30C30C30C30DuLL) >> 64);
    v6 = this->_Mylast;
    if ( v6 )
      InputDialMenuItem::InputDialMenuItem(v6, &this->_Myfirst[v5 / 168]);
  }
  ++this->_Mylast;
}
