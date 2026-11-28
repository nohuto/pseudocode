/*
 * XREFs of ??_G_Locimp@locale@std@@MEAAPEAXI@Z @ 0x1800AF380
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x1800AE745 (--3@YAXPEAX@Z_0.c)
 *     ?_Locimp_dtor@_Locimp@locale@std@@CAXPEAV123@@Z @ 0x1800AF4E4 (-_Locimp_dtor@_Locimp@locale@std@@CAXPEAV123@@Z.c)
 */

std::locale::_Locimp *__fastcall std::locale::_Locimp::`scalar deleting destructor'(
        std::locale::_Locimp *this,
        char a2)
{
  char *Myptr; // rcx

  this->__vftable = (std::locale::_Locimp_vtbl *)std::locale::_Locimp::`vftable';
  std::locale::_Locimp::_Locimp_dtor(this);
  Myptr = this->_Name._Myptr;
  if ( Myptr )
    free(Myptr);
  this->_Name._Myptr = 0LL;
  this->__vftable = (std::locale::_Locimp_vtbl *)std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
