/*
 * XREFs of ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x1800A4E10
 * Callers:
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x18004ED00 (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18004EE00 (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@KV?$allocator@K@std@@@std@@IEAAX_K@Z @ 0x1800A4D9C (-_Reserve@-$vector@KV-$allocator@K@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<unsigned long>::push_back(std::vector<unsigned long> *this, unsigned int *_Val)
{
  unsigned int *Mylast; // rax
  unsigned int *v5; // rcx
  signed __int64 v6; // rdi
  unsigned int *v7; // rdx

  Mylast = this->_Mylast;
  if ( _Val >= Mylast || this->_Myfirst > _Val )
  {
    if ( Mylast == this->_Myend )
      std::vector<unsigned long>::_Reserve(this, (unsigned __int64)_Val);
    v5 = this->_Mylast;
    if ( v5 )
      *v5 = *_Val;
  }
  else
  {
    v6 = _Val - this->_Myfirst;
    if ( Mylast == this->_Myend )
      std::vector<unsigned long>::_Reserve(this, (unsigned __int64)_Val);
    v7 = this->_Mylast;
    if ( v7 )
      *v7 = this->_Myfirst[v6];
  }
  ++this->_Mylast;
}
