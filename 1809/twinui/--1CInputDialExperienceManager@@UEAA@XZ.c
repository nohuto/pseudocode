/*
 * XREFs of ??1CInputDialExperienceManager@@UEAA@XZ @ 0x18025A91C
 * Callers:
 *     ??_GCInputDialExperienceManager@@UEAAPEAXI@Z @ 0x18025B1D0 (--_GCInputDialExperienceManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x180064E78 (-_Tidy@-$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180081BB0 (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180179534 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UIImmersiveRawInputKeyboardNotification@@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1801F51FC (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInputMouse.c)
 *     ??1CSingleViewShellExperience@@QEAA@XZ @ 0x18020C4AC (--1CSingleViewShellExperience@@QEAA@XZ.c)
 *     ??1InputDialMenuStateModel@@QEAA@XZ @ 0x18025AB48 (--1InputDialMenuStateModel@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@0@Z @ 0x180261C70 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAU.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CInputDialExperienceManager::~CInputDialExperienceManager(CInputDialExperienceManager *this)
{
  char *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx
  void *v5; // rcx
  void *v6; // rcx
  __int64 *v7; // rbx
  void *v8; // rbx
  volatile int *v9; // rdx
  __int64 v10; // rcx
  char v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = (char *)this + 600;
  SmartCookie::Unregister((CInputDialExperienceManager *)((char *)this + 600));
  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v2,
    v3);
  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v2,
    v4);
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
    (char *)this + 584,
    &v11,
    **((_QWORD **)this + 73),
    *((_QWORD *)this + 73));
  operator delete(*((void **)this + 73));
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
    (char *)this + 568,
    &v11,
    **((_QWORD **)this + 71),
    *((_QWORD *)this + 71));
  operator delete(*((void **)this + 71));
  v5 = (void *)*((_QWORD *)this + 67);
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 63);
  if ( v6 )
  {
    operator delete(v6);
    *((_QWORD *)this + 63) = 0LL;
    *((_QWORD *)this + 64) = 0LL;
    *((_QWORD *)this + 65) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 62);
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease((__int64 *)this + 60);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 51);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 50);
  v7 = (__int64 *)*((_QWORD *)this + 48);
  if ( v7 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7 + 1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    operator delete(v7);
  }
  v8 = (void *)*((_QWORD *)this + 47);
  if ( v8 )
  {
    InputDialMenuStateModel::~InputDialMenuStateModel(*((InputDialMenuStateModel **)this + 47));
    operator delete(v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 46);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 45);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 42);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 40);
  CSingleViewShellExperience::~CSingleViewShellExperience((CInputDialExperienceManager *)((char *)this + 128));
  v10 = *((_QWORD *)this + 15);
  if ( v10 )
  {
    *((_QWORD *)this + 15) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  *((_QWORD *)this + 14) = &IInputDialStateModelHandler::`vftable';
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>(
    (__int64)this,
    v9);
}
