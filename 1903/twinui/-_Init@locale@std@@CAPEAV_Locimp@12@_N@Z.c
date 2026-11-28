/*
 * XREFs of ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x1800AF430
 * Callers:
 *     ??0?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEAA@XZ @ 0x180215C6C (--0-$basic_streambuf@GU-$char_traits@G@std@@@std@@IEAA@XZ.c)
 *     ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z @ 0x18021F690 (-init@-$basic_ios@GU-$char_traits@G@std@@@std@@IEAAXPEAV-$basic_streambuf@GU-$char_traits@G@std@.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800AF234 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800AF2C4 (--1_Lockit@std@@QEAA@XZ.c)
 *     ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z @ 0x1800AF300 (--4-$_Yarn@D@std@@QEAAAEAV01@PEBD@Z.c)
 *     ?_New_Locimp@_Locimp@locale@std@@CAPEAV123@_N@Z @ 0x1800AF608 (-_New_Locimp@_Locimp@locale@std@@CAPEAV123@_N@Z.c)
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x1800AF680 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
std::locale::_Locimp *__fastcall std::locale::_Init(bool _Do_incref)
{
  std::locale::_Locimp *Ptr; // rbx
  std::_Lockit _Lock; // [rsp+40h] [rbp+8h] BYREF

  std::_Lockit::_Lockit(&_Lock, 0);
  Ptr = global_locale._Ptr;
  if ( !global_locale._Ptr )
  {
    Ptr = std::locale::_Locimp::_New_Locimp(0);
    std::locale::_Setgloballocale(Ptr);
    Ptr->_Catmask = 63;
    std::_Yarn<char>::operator=(&Ptr->_Name, "C");
    std::locale::_Locimp::_Clocptr = Ptr;
    Ptr->_Incref(Ptr);
    std::classic_locale._Ptr = std::locale::_Locimp::_Clocptr;
  }
  if ( _Do_incref )
    Ptr->_Incref(Ptr);
  std::_Lockit::~_Lockit(&_Lock);
  return Ptr;
}
