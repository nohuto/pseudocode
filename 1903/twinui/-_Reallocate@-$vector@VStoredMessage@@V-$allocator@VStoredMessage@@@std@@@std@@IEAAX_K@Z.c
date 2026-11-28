/*
 * XREFs of ?_Reallocate@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z @ 0x1803EB1A8
 * Callers:
 *     ?_Reserve@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z @ 0x1803EB358 (-_Reserve@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAVStoredMessage@@PEAV1@V?$allocator@VStoredMessage@@@std@@V1@@std@@YAPEAVStoredMessage@@PEAV1@00AEAU?$_Wrap_alloc@V?$allocator@VStoredMessage@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803E82C0 (--$_Uninit_move@PEAVStoredMessage@@PEAV1@V-$allocator@VStoredMessage@@@std@@V1@@std@@YAPEAVStore.c)
 *     ??1StoredMessage@@QEAA@XZ @ 0x1803E848C (--1StoredMessage@@QEAA@XZ.c)
 */

void __fastcall std::vector<StoredMessage>::_Reallocate(
        std::vector<StoredMessage> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<StoredMessage> > *a4)
{
  StoredMessage *v6; // rdi
  StoredMessage *Mylast; // r12
  StoredMessage *Myfirst; // rbx
  signed __int64 v9; // r15
  StoredMessage *v10; // [rsp+68h] [rbp+10h]

  v6 = 0LL;
  v10 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x666666666666666LL || (v6 = (StoredMessage *)operator new(40 * _Count), (v10 = v6) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<StoredMessage *,StoredMessage *,std::allocator<StoredMessage>,StoredMessage>(
      this->_Myfirst,
      this->_Mylast,
      v6,
      a4);
  }
  catch ( ... )
  {
    operator delete(v10);
    throw;
  }
  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  v9 = Mylast - this->_Myfirst;
  if ( this->_Myfirst )
  {
    if ( Myfirst != Mylast )
    {
      do
        StoredMessage::~StoredMessage(Myfirst++);
      while ( Myfirst != Mylast );
      Myfirst = this->_Myfirst;
    }
    operator delete(Myfirst);
  }
  this->_Myend = &v6[_Count];
  this->_Mylast = &v6[v9];
  this->_Myfirst = v6;
}
