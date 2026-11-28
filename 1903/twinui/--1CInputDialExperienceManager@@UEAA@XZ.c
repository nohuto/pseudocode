/*
 * XREFs of ??1CInputDialExperienceManager@@UEAA@XZ @ 0x180277064
 * Callers:
 *     ??_GCInputDialExperienceManager@@UEAAPEAXI@Z @ 0x180277920 (--_GCInputDialExperienceManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800355B4 (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180199304 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UIImmersiveRawInputKeyboardNotification@@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18020E298 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInputMouse.c)
 *     ??1CSingleViewShellExperience@@QEAA@XZ @ 0x180225AE4 (--1CSingleViewShellExperience@@QEAA@XZ.c)
 *     ??1InputDialMenuStateModel@@QEAA@XZ @ 0x180277294 (--1InputDialMenuStateModel@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@0@Z @ 0x18027EC20 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAU.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CInputDialExperienceManager::~CInputDialExperienceManager(CInputDialExperienceManager *this)
{
  SmartCookie *p_m_mtvCookie; // rbx
  wistd::__function::__base<long __cdecl(unsigned long)> *f; // rcx
  InputDialCommon::InputDialDeviceObserver *Myptr; // rcx
  unsigned int *Myfirst; // rcx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v6; // rbx
  InputDialMenuStateModel *v7; // rbx
  Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator *ptr; // rcx
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > > result; // [rsp+40h] [rbp+8h] BYREF

  p_m_mtvCookie = &this->m_mtvCookie;
  SmartCookie::Unregister(&this->m_mtvCookie);
  f = p_m_mtvCookie->m_unregisterFunction.__f_;
  if ( f )
    f->destroy(f);
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
    &this->_applicationControllerWindowToInputSinkMap,
    &result,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > >)this->_applicationControllerWindowToInputSinkMap._Myhead->_Left,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > >)this->_applicationControllerWindowToInputSinkMap._Myhead);
  operator delete(this->_applicationControllerWindowToInputSinkMap._Myhead);
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
    &this->_menuSuppressWindowToInputSinkMap,
    &result,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > >)this->_menuSuppressWindowToInputSinkMap._Myhead->_Left,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > >)this->_menuSuppressWindowToInputSinkMap._Myhead);
  operator delete(this->_menuSuppressWindowToInputSinkMap._Myhead);
  Myptr = this->_pairedObserver._Myptr;
  if ( Myptr )
    operator delete(Myptr);
  Myfirst = this->_windowMessageServiceCallbackCookies._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->_windowMessageServiceCallbackCookies._Myfirst = 0LL;
    this->_windowMessageServiceCallbackCookies._Mylast = 0LL;
    this->_windowMessageServiceCallbackCookies._Myend = 0LL;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_windowMessageService);
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(&this->_selfReference);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_immersiveShell);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_inputHostManager);
  v6 = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)this->_jsonSerializer._Myptr;
  if ( v6 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6 + 1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
    operator delete(v6);
  }
  v7 = this->_menuStateModel._Myptr;
  if ( v7 )
  {
    InputDialMenuStateModel::~InputDialMenuStateModel(this->_menuStateModel._Myptr);
    operator delete(v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_propertyValueStaticInterface);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_serviceProvider);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_shellHookService);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_sessionIdleDetector);
  CSingleViewShellExperience::~CSingleViewShellExperience(&this->_viewExperience);
  ptr = this->_hostExperiencePriorityManipulator.ptr_;
  if ( ptr )
  {
    this->_hostExperiencePriorityManipulator.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->IInputDialStateModelHandler::__vftable = (IInputDialStateModelHandler_vtbl *)IInputDialStateModelHandler::`vftable';
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>(this);
}
