/*
 * XREFs of ?clear@ios_base@std@@QEAAXH_N@Z @ 0x180255D24
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x18024D7A4 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x18024EF14 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@J@Z.c)
 *     ?_Osfx@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAXXZ @ 0x180255B00 (-_Osfx@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAXXZ.c)
 *     ?flush@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV12@XZ @ 0x180256A60 (-flush@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV12@XZ.c)
 *     ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z @ 0x180256BAC (-init@-$basic_ios@GU-$char_traits@G@std@@@std@@IEAAXPEAV-$basic_streambuf@GU-$char_traits@G@std@.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z @ 0x18029A3E0 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@H@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1800F0202 (_CxxThrowException_0.c)
 *     ??0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z @ 0x18024E6E0 (--0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z.c)
 */

void __fastcall std::ios_base::clear(std::ios_base *this, char _State, bool _Reraise)
{
  int Except; // eax
  int v4; // edx
  int v5; // eax
  std::error_code _Errcode; // [rsp+20h] [rbp-40h] BYREF
  std::ios_base::failure pExceptionObject; // [rsp+30h] [rbp-30h] BYREF

  Except = this->_Except;
  v4 = _State & 0x17;
  this->_Mystate = v4;
  v5 = v4 & Except;
  if ( v5 )
  {
    if ( _Reraise )
      throw;
    _Errcode._Myval = 1;
    if ( (v5 & 4) != 0 )
    {
      _Errcode._Mycat = &std::_Error_objects<int>::_Iostream_object;
      std::ios_base::failure::failure(&pExceptionObject, "ios_base::badbit set", &_Errcode);
      throw &pExceptionObject;
    }
    _Errcode._Mycat = &std::_Error_objects<int>::_Iostream_object;
    if ( (v5 & 2) != 0 )
    {
      std::ios_base::failure::failure(&pExceptionObject, "ios_base::failbit set", &_Errcode);
      throw &pExceptionObject;
    }
    std::ios_base::failure::failure(&pExceptionObject, "ios_base::eofbit set", &_Errcode);
    throw &pExceptionObject;
  }
}
