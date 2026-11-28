/*
 * XREFs of ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18021E030
 * Callers:
 *     ??0?$numpunct@G@std@@QEAA@AEBV_Locinfo@1@_K_N@Z @ 0x180215EA0 (--0-$numpunct@G@std@@QEAA@AEBV_Locinfo@1@_K_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$_Maklocchr@G@std@@YAGDPEAGAEBU_Cvtvec@@@Z @ 0x180215618 (--$_Maklocchr@G@std@@YAGDPEAGAEBU_Cvtvec@@@Z.c)
 *     ??$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z @ 0x180215658 (--$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z.c)
 *     ??$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z @ 0x1802156A8 (--$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z.c)
 *     ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ @ 0x18021DE8C (-_Getcvt@_Locinfo@std@@QEBA-AU_Cvtvec@@XZ.c)
 */

void __fastcall std::numpunct<unsigned short>::_Init(
        std::numpunct<unsigned short> *this,
        std::_Locinfo *_Lobj,
        bool _Isdef)
{
  struct lconv *v6; // rdi
  const char *grouping; // rsi
  const _Cvtvec *v8; // r8
  _Cvtvec result; // [rsp+30h] [rbp-88h] BYREF
  _Cvtvec _Cvt; // [rsp+60h] [rbp-58h] BYREF

  v6 = localeconv();
  std::_Locinfo::_Getcvt(_Lobj, &_Cvt);
  this->_Grouping = 0LL;
  this->_Falsename = 0LL;
  this->_Truename = 0LL;
  grouping = &byte_1804C6CA7;
  if ( !_Isdef )
    grouping = v6->grouping;
  v8 = std::_Locinfo::_Getcvt(_Lobj, &result);
  try
  {
    this->_Grouping = std::_Maklocstr<char>(grouping, 0LL, v8);
    this->_Falsename = std::_Maklocstr<unsigned short>("false", 0LL, &_Cvt);
    this->_Truename = std::_Maklocstr<unsigned short>("true", 0LL, &_Cvt);
  }
  catch ( ... )
  {
    std::numpunct<unsigned short>::_Tidy(this);
    throw;
  }
  if ( _Isdef )
  {
    this->_Dp = std::_Maklocchr<unsigned short>(46, 0LL, &_Cvt);
    this->_Kseparator = std::_Maklocchr<unsigned short>(44, 0LL, &_Cvt);
  }
  else
  {
    this->_Dp = *v6->_W_decimal_point;
    this->_Kseparator = *v6->_W_thousands_sep;
  }
}
