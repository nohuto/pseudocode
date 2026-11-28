/*
 * XREFs of ?_Reallocate@?$vector@KV?$allocator@K@std@@@std@@IEAAX_K@Z @ 0x1800A4CE4
 * Callers:
 *     ?_Reserve@?$vector@KV?$allocator@K@std@@@std@@IEAAX_K@Z @ 0x1800A4D9C (-_Reserve@-$vector@KV-$allocator@K@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 */

void __fastcall std::vector<unsigned long>::_Reallocate(std::vector<unsigned long> *this, unsigned __int64 _Count)
{
  char *v4; // rbx
  signed __int64 v5; // r14
  void *v6; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v6 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x3FFFFFFFFFFFFFFFLL || (v4 = (char *)operator new(4 * _Count), (v6 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    memmove(v4, this->_Myfirst, ((char *)this->_Mylast - (char *)this->_Myfirst) & 0xFFFFFFFFFFFFFFFCuLL);
  }
  catch ( ... )
  {
    operator delete(v6);
    throw;
  }
  v5 = this->_Mylast - this->_Myfirst;
  if ( this->_Myfirst )
    operator delete(this->_Myfirst);
  this->_Myend = (unsigned int *)&v4[4 * _Count];
  this->_Mylast = (unsigned int *)&v4[4 * v5];
  this->_Myfirst = (unsigned int *)v4;
}
