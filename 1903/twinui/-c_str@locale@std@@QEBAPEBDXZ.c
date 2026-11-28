/*
 * XREFs of ?c_str@locale@std@@QEBAPEBDXZ @ 0x18021E714
 * Callers:
 *     ?_Getcat@?$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18021DBDC (-_Getcat@-$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Getcat@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18021DCA4 (-_Getcat@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@l.c)
 *     ?_Getcat@?$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18021DD6C (-_Getcat@-$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     <none>
 */

const char *__fastcall std::locale::c_str(std::locale *this)
{
  std::locale::_Locimp *Ptr; // rdx
  const char *result; // rax

  Ptr = this->_Ptr;
  if ( !this->_Ptr )
    return &byte_1804C6CA7;
  result = Ptr->_Name._Myptr;
  if ( !result )
    return &Ptr->_Name._Nul;
  return result;
}
