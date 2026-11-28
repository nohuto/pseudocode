/*
 * XREFs of ??$_Resetp@UViewInfoAuto@@@?$shared_ptr@UViewInfoAuto@@@std@@AEAAXPEAUViewInfoAuto@@@Z @ 0x1802C6A20
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D51C4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18013988C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

void __fastcall std::shared_ptr<ViewInfoAuto>::_Resetp<ViewInfoAuto>(
        std::shared_ptr<ViewInfoAuto> *this,
        SplashScreen::CBasicSplashScreenLayout *_Px)
{
  std::_Ref_count_base *v4; // rax
  _QWORD v5[7]; // [rsp+0h] [rbp-38h] BYREF

  v5[4] = -2LL;
  try
  {
    v4 = (std::_Ref_count_base *)operator new(0x18uLL);
    if ( v4 )
    {
      v4->_Uses = 1;
      v4->_Weaks = 1;
      v4->__vftable = (std::_Ref_count_base_vtbl *)std::_Ref_count<ViewInfoAuto>::`vftable';
      v4[1].__vftable = (std::_Ref_count_base_vtbl *)_Px;
    }
    std::_Ptr_base<CCrashDetector>::_Reset0((std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)this, _Px, v4);
  }
  catch ( ... )
  {
    if ( _Px )
      ViewInfoAuto::`scalar deleting destructor'((ViewInfoAuto *)_Px, (unsigned int)v5);
    throw;
  }
}
