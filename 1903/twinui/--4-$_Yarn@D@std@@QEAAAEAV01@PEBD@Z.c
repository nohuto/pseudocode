/*
 * XREFs of ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z @ 0x1800AF300
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x1800AF430 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 *     ?_Locinfo_ctor@_Locinfo@std@@SAXPEAV12@PEBD@Z @ 0x1800AF574 (-_Locinfo_ctor@_Locinfo@std@@SAXPEAV12@PEBD@Z.c)
 *     ?_New_Locimp@_Locimp@locale@std@@CAPEAV123@_N@Z @ 0x1800AF608 (-_New_Locimp@_Locimp@locale@std@@CAPEAV123@_N@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 */

std::_Yarn<char> *__fastcall std::_Yarn<char>::operator=(std::_Yarn<char> *this, char *_Right)
{
  char *Myptr; // rcx
  const char *i; // rbx
  signed __int64 v6; // rbx
  char *v7; // rax

  Myptr = this->_Myptr;
  if ( Myptr != _Right )
  {
    if ( Myptr )
      free(Myptr);
    this->_Myptr = 0LL;
    if ( _Right )
    {
      for ( i = _Right; *i; ++i )
        ;
      v6 = i - _Right;
      v7 = (char *)malloc(v6 + 1);
      this->_Myptr = v7;
      if ( v7 )
        memcpy_0(v7, _Right, v6 + 1);
    }
  }
  return this;
}
