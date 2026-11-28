/*
 * XREFs of ?push_back@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAX$$QEAUtagRECT@@@Z @ 0x1803046B0
 * Callers:
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x1802FBBAC (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 * Callees:
 *     ?_Reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z @ 0x180026F7C (-_Reserve@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<tagRECT>::push_back(std::vector<tagRECT> *this, tagRECT *_Val)
{
  tagRECT *Mylast; // rax
  tagRECT *Myfirst; // rcx
  signed __int64 v7; // rdi
  tagRECT v8; // xmm0

  Mylast = this->_Mylast;
  if ( _Val < Mylast && this->_Myfirst <= _Val )
  {
    Myfirst = this->_Myfirst;
    v7 = (char *)_Val - (char *)this->_Myfirst;
    if ( Mylast == this->_Myend )
    {
      std::vector<tagRECT>::_Reserve(this, (unsigned __int64)_Val);
      Myfirst = this->_Myfirst;
      Mylast = this->_Mylast;
    }
    v8 = *(tagRECT *)((char *)Myfirst + (v7 & 0xFFFFFFFFFFFFFFF0uLL));
  }
  else
  {
    if ( Mylast == this->_Myend )
    {
      std::vector<tagRECT>::_Reserve(this, (unsigned __int64)_Val);
      Mylast = this->_Mylast;
    }
    v8 = *_Val;
  }
  *Mylast = v8;
  ++this->_Mylast;
}
