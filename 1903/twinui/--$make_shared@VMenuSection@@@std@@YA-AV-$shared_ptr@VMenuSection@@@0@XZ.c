/*
 * XREFs of ??$make_shared@VMenuSection@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@XZ @ 0x18028CE28
 * Callers:
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180294BA8 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV-$vector@UInputDialMe.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18013988C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0?$_Ref_count_obj@VMenuSection@@@std@@QEAA@XZ @ 0x18028DBA4 (--0-$_Ref_count_obj@VMenuSection@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *__fastcall std::make_shared<MenuSection>(
        std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *result)
{
  char *v2; // rax

  v2 = (char *)operator new(0x58uLL);
  if ( v2 )
    std::_Ref_count_obj<MenuSection>::_Ref_count_obj<MenuSection>((std::_Ref_count_obj<MenuSection> *)v2);
  result->_Ptr = 0LL;
  result->_Rep = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(
    result,
    (SplashScreen::CBasicSplashScreenLayout *)(v2 + 16),
    (std::_Ref_count_base *)v2);
  return result;
}
