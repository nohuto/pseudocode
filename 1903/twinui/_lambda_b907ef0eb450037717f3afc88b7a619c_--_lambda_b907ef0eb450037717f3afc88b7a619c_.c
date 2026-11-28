/*
 * XREFs of _lambda_b907ef0eb450037717f3afc88b7a619c_::_lambda_b907ef0eb450037717f3afc88b7a619c_ @ 0x1802C727C
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D51C4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reset@?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@IEAAXAEBV12@@Z @ 0x180297204 (-_Reset@-$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_b907ef0eb450037717f3afc88b7a619c_::_lambda_b907ef0eb450037717f3afc88b7a619c_(
        const Microsoft::WRL::ComPtr<ModalWindowExperienceManager> *<_this>,
        const std::shared_ptr<ViewInfoAuto> *<viewInfo>,
        const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *<experienceActivationCall>,
        std::_Func_base<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *a4)
{
  ViewInfoAuto *Ptr; // r10
  signed __int64 value; // rax
  signed __int64 v8; // rtt

  Ptr = <viewInfo>->_Ptr;
  <_this>->ptr_ = (ModalWindowExperienceManager *)<viewInfo>->_Ptr;
  if ( Ptr )
  {
    value = Ptr[2].tokenPresentationReady.value;
    while ( value >= 0 )
    {
      v8 = value;
      value = _InterlockedCompareExchange64(&Ptr[2].tokenPresentationReady.value, value + 1, value);
      if ( v8 == value )
        goto LABEL_7;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * value + 16));
  }
LABEL_7:
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&<_this>[1],
    <experienceActivationCall>);
  <_this>[6].ptr_ = 0LL;
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
    (std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&<_this>[3],
    a4);
}
