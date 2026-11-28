/*
 * XREFs of ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x180215EE8
 * Callers:
 *     ?_Getcat@?$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18021DBDC (-_Getcat@-$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Getcat@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18021DCA4 (-_Getcat@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@l.c)
 *     ?_Getcat@?$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18021DD6C (-_Getcat@-$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800AF234 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ?_Locinfo_ctor@_Locinfo@std@@SAXPEAV12@PEBD@Z @ 0x1800AF574 (-_Locinfo_ctor@_Locinfo@std@@SAXPEAV12@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x18021613C (--0runtime_error@std@@QEAA@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall std::_Locinfo::_Locinfo(std::_Locinfo *this, char *_Pch)
{
  std::runtime_error pExceptionObject; // [rsp+28h] [rbp-20h] BYREF

  std::_Lockit::_Lockit(&this->_Lock, 0);
  this->_Days._Myptr = 0LL;
  this->_Days._Nul = 0;
  this->_Months._Myptr = 0LL;
  this->_Months._Nul = 0;
  this->_W_Days._Myptr = 0LL;
  this->_W_Days._Nul = 0;
  this->_W_Months._Myptr = 0LL;
  this->_W_Months._Nul = 0;
  this->_Oldlocname._Myptr = 0LL;
  this->_Oldlocname._Nul = 0;
  this->_Newlocname._Myptr = 0LL;
  this->_Newlocname._Nul = 0;
  if ( !_Pch )
  {
    std::runtime_error::runtime_error(&pExceptionObject, "bad locale name");
    throw &pExceptionObject;
  }
  std::_Locinfo::_Locinfo_ctor(this, _Pch);
}
