/*
 * XREFs of _lambda_b30997161b8593565016e8e8f05e5f28_::_lambda_b30997161b8593565016e8e8f05e5f28_ @ 0x1802D45AC
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_b30997161b8593565016e8e8f05e5f28__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1802DE0E0 (std--_Func_impl_std--_Callable_obj__lambda_b30997161b8593565016e8e8f05e5f28__0__std_ea_1802DE0E0.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UViewInfo@NotesManager@@@std@@QEAAXPEAUViewInfo@NotesManager@@PEAV_Ref_count_base@2@@Z @ 0x1802A2440 (-_Reset0@-$_Ptr_base@UViewInfo@NotesManager@@@std@@QEAAXPEAUViewInfo@NotesManager@@PEAV_Ref_coun.c)
 */

void __fastcall lambda_b30997161b8593565016e8e8f05e5f28_::_lambda_b30997161b8593565016e8e8f05e5f28_(
        const ModalWindowExperienceManager::ShowForLaunch::__l26::<lambda_b30997161b8593565016e8e8f05e5f28> *__that,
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
  __that->appUserModelID.m_ptr._Rep = 0LL;
  p_appUserModelID = (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&__that->appUserModelID;
  p_appUserModelID->_Ptr = 0LL;
  v5 = *(std::_Ref_count_base **)(a2 + 16);
  v6 = *(SplashScreen::CBasicSplashScreenLayout **)(a2 + 8);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)&v5->_Uses);
  std::_Ptr_base<NotesManager::ViewInfo>::_Reset0(p_appUserModelID, v6, v5);
  __that->arguments.m_ptr._Ptr = 0LL;
  __that->arguments.m_ptr._Rep = 0LL;
  v7 = *(std::_Ref_count_base **)(a2 + 32);
  v8 = *(SplashScreen::CBasicSplashScreenLayout **)(a2 + 24);
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)&v7->_Uses);
  std::_Ptr_base<NotesManager::ViewInfo>::_Reset0(
    (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&__that->arguments,
    v8,
    v7);
  v9 = *(ModalWindowExperienceManager **)(a2 + 40);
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
