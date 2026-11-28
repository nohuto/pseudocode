/*
 * XREFs of ?_Reallocate@?$vector@PEAVCTrackedWindow@@V?$allocator@PEAVCTrackedWindow@@@std@@@std@@IEAAX_K@Z @ 0x180030F10
 * Callers:
 *     ?_Reserve@?$vector@PEAVCTrackedWindow@@V?$allocator@PEAVCTrackedWindow@@@std@@@std@@IEAAX_K@Z @ 0x180030E94 (-_Reserve@-$vector@PEAVCTrackedWindow@@V-$allocator@PEAVCTrackedWindow@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

void __fastcall std::vector<CTrackedWindow *>::_Reallocate(
        std::vector<CTrackedWindow *> *this,
        unsigned __int64 _Count)
{
  char *v4; // rbx
  signed __int64 v5; // r14

  v4 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x1FFFFFFFFFFFFFFFLL || (v4 = (char *)operator new(8 * _Count)) == 0LL )
      std::_Xbad_alloc();
  }
  memmove_0(v4, this->_Myfirst, ((char *)this->_Mylast - (char *)this->_Myfirst) & 0xFFFFFFFFFFFFFFF8uLL);
  v5 = this->_Mylast - this->_Myfirst;
  if ( this->_Myfirst )
    operator delete(this->_Myfirst);
  this->_Myend = (CTrackedWindow **)&v4[8 * _Count];
  this->_Mylast = (CTrackedWindow **)&v4[8 * v5];
  this->_Myfirst = (CTrackedWindow **)v4;
}
