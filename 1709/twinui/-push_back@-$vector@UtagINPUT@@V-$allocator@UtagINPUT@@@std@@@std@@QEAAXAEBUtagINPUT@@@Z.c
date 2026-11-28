/*
 * XREFs of ?push_back@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@QEAAXAEBUtagINPUT@@@Z @ 0x1802A79A4
 * Callers:
 *     std::_For_each_int_const_____ptr64__lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___ @ 0x1802A4718 (std--_For_each_int_const_____ptr64__lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___.c)
 * Callees:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x1802A70BC (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

void __fastcall std::vector<tagINPUT>::push_back(std::vector<tagINPUT> *this, const tagINPUT *_Val)
{
  tagINPUT *Mylast; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rdi
  tagINPUT *v8; // rdx
  tagINPUT *Myfirst; // rax
  tagINPUT *v10; // rax

  Mylast = this->_Mylast;
  if ( _Val >= Mylast || this->_Myfirst > _Val )
  {
    if ( Mylast == this->_Myend )
      std::vector<NotesManager::PendingViewInfo>::_Reserve(
        (std::vector<NotesManager::PendingViewInfo> *)this,
        (unsigned __int64)_Val);
    v10 = this->_Mylast;
    if ( v10 )
    {
      *(_OWORD *)&v10->type = *(_OWORD *)&_Val->type;
      *(_OWORD *)(&v10->hi + 1) = *(_OWORD *)(&_Val->hi + 1);
      v10->mi.dwExtraInfo = _Val->mi.dwExtraInfo;
    }
  }
  else
  {
    v5 = (unsigned __int128)(((char *)_Val - (char *)this->_Myfirst) * (__int128)0x6666666666666667LL) >> 64;
    v6 = (__int64)((unsigned __int128)(((char *)_Val - (char *)this->_Myfirst) * (__int128)0x6666666666666667LL) >> 64) >> 4;
    v7 = (v6 >> 63) + v6;
    if ( Mylast == this->_Myend )
      std::vector<NotesManager::PendingViewInfo>::_Reserve((std::vector<NotesManager::PendingViewInfo> *)this, v5);
    v8 = this->_Mylast;
    if ( v8 )
    {
      Myfirst = this->_Myfirst;
      *(_OWORD *)&v8->type = *(_OWORD *)&this->_Myfirst[v7].type;
      *(_OWORD *)(&v8->hi + 1) = *(_OWORD *)(&Myfirst[v7].hi + 1);
      v8->mi.dwExtraInfo = Myfirst[v7].mi.dwExtraInfo;
    }
  }
  ++this->_Mylast;
}
