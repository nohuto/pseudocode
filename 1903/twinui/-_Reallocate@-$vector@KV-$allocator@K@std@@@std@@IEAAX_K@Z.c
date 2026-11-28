/*
 * XREFs of ?_Reallocate@?$vector@KV?$allocator@K@std@@@std@@IEAAX_K@Z @ 0x180090100
 * Callers:
 *     ?_Reserve@?$vector@KV?$allocator@K@std@@@std@@IEAAX_K@Z @ 0x180090084 (-_Reserve@-$vector@KV-$allocator@K@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

void __fastcall std::vector<unsigned long>::_Reallocate(std::vector<unsigned long> *this, unsigned __int64 _Count)
{
  char *v4; // rbx
  signed __int64 v5; // r14

  v4 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x3FFFFFFFFFFFFFFFLL || (v4 = (char *)operator new(4 * _Count)) == 0LL )
      std::_Xbad_alloc();
  }
  memmove_0(v4, this->_Myfirst, ((char *)this->_Mylast - (char *)this->_Myfirst) & 0xFFFFFFFFFFFFFFFCuLL);
  v5 = this->_Mylast - this->_Myfirst;
  if ( this->_Myfirst )
    operator delete(this->_Myfirst);
  this->_Myend = (unsigned int *)&v4[4 * _Count];
  this->_Mylast = (unsigned int *)&v4[4 * v5];
  this->_Myfirst = (unsigned int *)v4;
}
