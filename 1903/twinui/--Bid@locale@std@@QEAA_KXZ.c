/*
 * XREFs of ??Bid@locale@std@@QEAA_KXZ @ 0x180216A20
 * Callers:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x180215794 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180215884 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x180215974 (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800AF234 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800AF2C4 (--1_Lockit@std@@QEAA@XZ.c)
 */

unsigned __int64 __fastcall std::locale::id::operator unsigned __int64(std::locale::id *this)
{
  unsigned __int64 result; // rax
  std::_Lockit _Lock; // [rsp+30h] [rbp+8h] BYREF

  result = this->_Id;
  if ( !this->_Id )
  {
    std::_Lockit::_Lockit(&_Lock, 0);
    if ( !this->_Id )
      this->_Id = ++std::locale::id::_Id_cnt;
    std::_Lockit::~_Lockit(&_Lock);
    return this->_Id;
  }
  return result;
}
