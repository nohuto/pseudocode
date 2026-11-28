/*
 * XREFs of _lambda_13523783fc9b6acffe9ba88f79e9bf7e_::_lambda_13523783fc9b6acffe9ba88f79e9bf7e__0 @ 0x1802C6D60
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_13523783fc9b6acffe9ba88f79e9bf7e__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1802D2BB0 (std--_Func_impl_std--_Callable_obj__lambda_13523783fc9b6acffe9ba88f79e9bf7e__0__std_ea_1802D2BB0.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18013988C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

void __fastcall lambda_13523783fc9b6acffe9ba88f79e9bf7e_::_lambda_13523783fc9b6acffe9ba88f79e9bf7e__0(
        const ModalWindowExperienceManager::ShowForContractWithPlugin::__l26::<lambda_13523783fc9b6acffe9ba88f79e9bf7e> *__that,
        __int64 a2)
{
  std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *p_extensionID; // rcx
  std::_Ref_count_base *v5; // r8
  SplashScreen::CBasicSplashScreenLayout *v6; // rdx
  std::_Ref_count_base *v7; // r8
  SplashScreen::CBasicSplashScreenLayout *v8; // rdx
  ModalWindowExperienceManager *v9; // rdx
  signed __int64 rawValue; // rax
  signed __int64 v11; // rtt

  __that->__this = *(ModalWindowExperienceManager *const *)a2;
  p_extensionID = (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&__that->extensionID;
  p_extensionID->_Ptr = 0LL;
  p_extensionID->_Rep = 0LL;
  v5 = *(std::_Ref_count_base **)(a2 + 16);
  v6 = *(SplashScreen::CBasicSplashScreenLayout **)(a2 + 8);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)&v5->_Uses);
  std::_Ptr_base<CCrashDetector>::_Reset0(p_extensionID, v6, v5);
  __that->contractID.m_ptr._Ptr = 0LL;
  __that->contractID.m_ptr._Rep = 0LL;
  v7 = *(std::_Ref_count_base **)(a2 + 32);
  v8 = *(SplashScreen::CBasicSplashScreenLayout **)(a2 + 24);
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)&v7->_Uses);
  std::_Ptr_base<CCrashDetector>::_Reset0(
    (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&__that->contractID,
    v8,
    v7);
  __that->activationEventArgumentFactoryId = *(_GUID *)(a2 + 40);
  __that->inspectableActivationEventArgumentContext.ptr_ = *(IInspectable **)(a2 + 56);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&__that->inspectableActivationEventArgumentContext);
  v9 = *(ModalWindowExperienceManager **)(a2 + 64);
  __that->_this.ptr_ = v9;
  if ( v9 )
  {
    rawValue = v9->refCount_.rawValue;
    while ( rawValue >= 0 )
    {
      v11 = rawValue;
      rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v9->refCount_, rawValue + 1, rawValue);
      if ( v11 == rawValue )
        return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
  }
}
