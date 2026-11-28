/*
 * XREFs of ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ @ 0x1803E2908
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCSplashScreenConfiguration@SplashScreen@@@std@@EEAAXXZ @ 0x1803E3570 (-_Destroy@-$_Ref_count_obj@VCSplashScreenConfiguration@SplashScreen@@@std@@EEAAXXZ.c)
 *     _lambda_39f21a691833c7decb250beae2b680cb_::operator() @ 0x1803E4BC0 (_lambda_39f21a691833c7decb250beae2b680cb_--operator().c)
 *     __lambda_39f21a691833c7decb250beae2b680cb_::operator()_::_1_::dtor$0 @ 0x1803E4D0C (__lambda_39f21a691833c7decb250beae2b680cb_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration(
        SplashScreen::CSplashScreenConfiguration *this)
{
  HKEY__ *obj; // rcx

  obj = this->_hkeySplashScreen._obj;
  this->_hkeySplashScreen._obj = 0LL;
  if ( obj )
    RegCloseKey(obj);
  std::wstring::_Tidy(&this->_appName, 1, 0LL);
  std::wstring::_Tidy(&this->_imagePath, 1, 0LL);
}
