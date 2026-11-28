/*
 * XREFs of _lambda_aa66737833d96f3b6ff08dcc8264afe2_::_lambda_aa66737833d96f3b6ff08dcc8264afe2__0 @ 0x1802C70FC
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_aa66737833d96f3b6ff08dcc8264afe2__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1802D2C70 (std--_Func_impl_std--_Callable_obj__lambda_aa66737833d96f3b6ff08dcc8264afe2__0__std_ea_1802D2C70.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18013988C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

void __fastcall lambda_aa66737833d96f3b6ff08dcc8264afe2_::_lambda_aa66737833d96f3b6ff08dcc8264afe2__0(
        const ModalWindowExperienceManager::ShowForContractByAppID::__l26::<lambda_aa66737833d96f3b6ff08dcc8264afe2> *__that,
        __int64 a2)
{
  std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *p_appUserModelID; // rcx
  std::_Ref_count_base *v5; // r8
  SplashScreen::CBasicSplashScreenLayout *v6; // rdx
  std::_Ref_count_base *v7; // r8
  SplashScreen::CBasicSplashScreenLayout *v8; // rdx
  ModalWindowExperienceManager *v9; // rdx
  signed __int64 rawValue; // rax
  signed __int64 v11; // rtt

  __that->__this = *(ModalWindowExperienceManager *const *)a2;
  p_appUserModelID = (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&__that->appUserModelID;
  p_appUserModelID->_Ptr = 0LL;
  p_appUserModelID->_Rep = 0LL;
  v5 = *(std::_Ref_count_base **)(a2 + 16);
  v6 = *(SplashScreen::CBasicSplashScreenLayout **)(a2 + 8);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)&v5->_Uses);
  std::_Ptr_base<CCrashDetector>::_Reset0(p_appUserModelID, v6, v5);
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
  __that->activatedEventArgs.ptr_ = *(IInspectable **)(a2 + 40);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&__that->activatedEventArgs);
  v9 = *(ModalWindowExperienceManager **)(a2 + 48);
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
