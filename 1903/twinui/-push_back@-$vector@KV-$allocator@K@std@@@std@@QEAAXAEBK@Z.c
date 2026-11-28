/*
 * XREFs of ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x18009002C
 * Callers:
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x18008FD90 (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18008FE80 (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@KV?$allocator@K@std@@@std@@IEAAX_K@Z @ 0x180090084 (-_Reserve@-$vector@KV-$allocator@K@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<unsigned long>::push_back(std::vector<unsigned long> *this, unsigned int *_Val)
{
  unsigned int *Mylast; // rcx
  unsigned int v6; // eax
  unsigned int *Myfirst; // rax
  signed __int64 v8; // rdi

  Mylast = this->_Mylast;
  if ( _Val < Mylast && this->_Myfirst <= _Val )
  {
    Myfirst = this->_Myfirst;
    v8 = _Val - this->_Myfirst;
    if ( Mylast == this->_Myend )
    {
      std::vector<unsigned long>::_Reserve(this, (unsigned __int64)_Val);
      Myfirst = this->_Myfirst;
      Mylast = this->_Mylast;
    }
    v6 = Myfirst[v8];
  }
  else
  {
    if ( Mylast == this->_Myend )
    {
      std::vector<unsigned long>::_Reserve(this, (unsigned __int64)_Val);
      Mylast = this->_Mylast;
    }
    v6 = *_Val;
  }
  *Mylast = v6;
  ++this->_Mylast;
}
