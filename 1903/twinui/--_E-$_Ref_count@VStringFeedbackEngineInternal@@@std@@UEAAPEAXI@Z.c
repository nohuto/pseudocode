/*
 * XREFs of ??_E?$_Ref_count@VStringFeedbackEngineInternal@@@std@@UEAAPEAXI@Z @ 0x180051FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout> *__fastcall std::_Ref_count<StringFeedbackEngineInternal>::`vector deleting destructor'(
        std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout> *this,
        char a2)
{
  this->__vftable = (std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>_vtbl *)std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
