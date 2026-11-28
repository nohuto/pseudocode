/*
 * XREFs of ?push_back@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@QEAAXAEBUtagINPUT@@@Z @ 0x18029C8A8
 * Callers:
 *     std::_For_each_int_const____lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___ @ 0x180299260 (std--_For_each_int_const____lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___.c)
 * Callees:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x18029C000 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

void __fastcall std::vector<tagINPUT>::push_back(std::vector<tagINPUT> *this, const tagINPUT *_Val)
{
  tagINPUT *Mylast; // rcx
  tagINPUT *Myfirst; // r8
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdi
  unsigned __int64 dwExtraInfo; // xmm0_8

  Mylast = this->_Mylast;
  if ( _Val < Mylast && this->_Myfirst <= _Val )
  {
    Myfirst = this->_Myfirst;
    v7 = (unsigned __int128)(((char *)_Val - (char *)this->_Myfirst) * (__int128)0x6666666666666667LL) >> 64;
    v8 = (__int64)((unsigned __int128)(((char *)_Val - (char *)this->_Myfirst) * (__int128)0x6666666666666667LL) >> 64) >> 4;
    v9 = (v8 >> 63) + v8;
    if ( Mylast == this->_Myend )
    {
      std::vector<NotesManager::PendingViewInfo>::_Reserve((std::vector<NotesManager::PendingViewInfo> *)this, v7);
      Myfirst = this->_Myfirst;
      Mylast = this->_Mylast;
    }
    *(_OWORD *)&Mylast->type = *(_OWORD *)&Myfirst[v9].type;
    *(_OWORD *)(&Mylast->hi + 1) = *(_OWORD *)(&Myfirst[v9].hi + 1);
    dwExtraInfo = Myfirst[v9].mi.dwExtraInfo;
  }
  else
  {
    if ( Mylast == this->_Myend )
    {
      std::vector<NotesManager::PendingViewInfo>::_Reserve(
        (std::vector<NotesManager::PendingViewInfo> *)this,
        (unsigned __int64)_Val);
      Mylast = this->_Mylast;
    }
    *(_OWORD *)&Mylast->type = *(_OWORD *)&_Val->type;
    *(_OWORD *)(&Mylast->hi + 1) = *(_OWORD *)(&_Val->hi + 1);
    dwExtraInfo = _Val->mi.dwExtraInfo;
  }
  Mylast->mi.dwExtraInfo = dwExtraInfo;
  ++this->_Mylast;
}
