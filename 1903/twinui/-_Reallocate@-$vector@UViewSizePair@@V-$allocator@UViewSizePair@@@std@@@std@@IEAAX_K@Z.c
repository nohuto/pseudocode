/*
 * XREFs of ?_Reallocate@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z @ 0x18019F5EC
 * Callers:
 *     ?_Reserve@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z @ 0x18019F77C (-_Reserve@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUViewSizePair@@PEAU1@V?$allocator@UViewSizePair@@@std@@U1@@std@@YAPEAUViewSizePair@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UViewSizePair@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180199C78 (--$_Uninit_move@PEAUViewSizePair@@PEAU1@V-$allocator@UViewSizePair@@@std@@U1@@std@@YAPEAUViewSiz.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x18019A384 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 */

void __fastcall std::vector<ViewSizePair>::_Reallocate(
        std::vector<ViewSizePair> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<ViewSizePair> > *a4)
{
  ViewSizePair *v6; // rsi
  ViewSizePair *Mylast; // r12
  ViewSizePair *Myfirst; // rbx
  signed __int64 v9; // r15
  ViewSizePair *v10; // [rsp+20h] [rbp-38h]
  std::_Nonscalar_ptr_iterator_tag v11; // [rsp+28h] [rbp-30h]
  ViewSizePair *v12; // [rsp+68h] [rbp+10h]

  v6 = 0LL;
  v12 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0xFFFFFFFFFFFFFFFLL || (v6 = (ViewSizePair *)operator new(16 * _Count), (v12 = v6) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<ViewSizePair *,ViewSizePair *,std::allocator<ViewSizePair>,ViewSizePair>(
      this->_Myfirst,
      this->_Mylast,
      v6,
      a4,
      v10,
      v11);
  }
  catch ( ... )
  {
    operator delete(v12);
    throw;
  }
  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  v9 = (char *)Mylast - (char *)this->_Myfirst;
  if ( this->_Myfirst )
  {
    if ( Myfirst != Mylast )
    {
      do
        ViewSizePair::`scalar deleting destructor'(Myfirst++);
      while ( Myfirst != Mylast );
      Myfirst = this->_Myfirst;
    }
    operator delete(Myfirst);
  }
  this->_Myend = &v6[_Count];
  this->_Mylast = (ViewSizePair *)((char *)v6 + (v9 & 0xFFFFFFFFFFFFFFF0uLL));
  this->_Myfirst = v6;
}
