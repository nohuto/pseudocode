/*
 * XREFs of ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z @ 0x18021F690
 * Callers:
 *     ??0?$basic_iostream@GU?$char_traits@G@std@@@std@@QEAA@PEAV?$basic_streambuf@GU?$char_traits@G@std@@@1@@Z @ 0x180215BAC (--0-$basic_iostream@GU-$char_traits@G@std@@@std@@QEAA@PEAV-$basic_streambuf@GU-$char_traits@G@st.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x1800AF430 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800AF6B8 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x180215794 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1802160E0 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x18021E738 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::basic_ios<unsigned short>::init(
        std::basic_ios<unsigned short> *this,
        std::basic_streambuf<unsigned short> *_Strbuf,
        bool a3)
{
  std::locale *v5; // rbx
  const std::ctype<unsigned short> *v6; // rbx
  __int64 v7; // rdx
  std::locale _Loc; // [rsp+40h] [rbp+8h] BYREF

  this->_Ploc = 0LL;
  this->_Stdstr = 0LL;
  this->_Except = 0;
  this->_Fmtfl = 513;
  this->_Prec = 6LL;
  this->_Wide = 0LL;
  this->_Arr = 0LL;
  this->_Calls = 0LL;
  std::ios_base::clear(this, 0, 0);
  v5 = (std::locale *)operator new(8uLL);
  if ( v5 )
    v5->_Ptr = std::locale::_Init(1);
  else
    v5 = 0LL;
  this->_Ploc = v5;
  this->_Mystrbuf = _Strbuf;
  this->_Tiestr = 0LL;
  std::locale::locale(&_Loc, v5);
  v6 = std::use_facet<std::ctype<unsigned short>>(&_Loc);
  std::locale::~locale(&_Loc);
  LOBYTE(v7) = 32;
  this->_Fillch = v6->do_widen((std::ctype<unsigned short> *)v6, v7);
  if ( !this->_Mystrbuf )
    std::ios_base::clear(this, LOBYTE(this->_Mystate) | 4, 0);
}
