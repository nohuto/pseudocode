/*
 * XREFs of ??1CInputDialExperienceManager@@UEAA@XZ @ 0x180275E44
 * Callers:
 *     ??_GCInputDialExperienceManager@@UEAAPEAXI@Z @ 0x180276700 (--_GCInputDialExperienceManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180079454 (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180197BC4 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UIImmersiveRawInputKeyboardNotification@@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18021996C (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInputMouse.c)
 *     ??1CSingleViewShellExperience@@QEAA@XZ @ 0x180225EE0 (--1CSingleViewShellExperience@@QEAA@XZ.c)
 *     ??1InputDialMenuStateModel@@QEAA@XZ @ 0x180276074 (--1InputDialMenuStateModel@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@0@Z @ 0x18027DA00 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAU.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CInputDialExperienceManager::~CInputDialExperienceManager(CInputDialExperienceManager *this)
{
  char *v2; // rbx
  __int64 v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  __int64 *v6; // rbx
  void *v7; // rbx
  volatile int *v8; // rdx
  __int64 v9; // rcx
  char v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = (char *)this + 600;
  SmartCookie::Unregister((CInputDialExperienceManager *)((char *)this + 600));
  v3 = *((_QWORD *)v2 + 14);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
    (char *)this + 584,
    &v10,
    **((_QWORD **)this + 73),
    *((_QWORD *)this + 73));
  operator delete(*((void **)this + 73));
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
    (char *)this + 568,
    &v10,
    **((_QWORD **)this + 71),
    *((_QWORD *)this + 71));
  operator delete(*((void **)this + 71));
  v4 = (void *)*((_QWORD *)this + 67);
  if ( v4 )
    operator delete(v4);
  v5 = (void *)*((_QWORD *)this + 63);
  if ( v5 )
  {
    operator delete(v5);
    *((_QWORD *)this + 63) = 0LL;
    *((_QWORD *)this + 64) = 0LL;
    *((_QWORD *)this + 65) = 0LL;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 62);
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease((__int64 *)this + 60);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 51);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 50);
  v6 = (__int64 *)*((_QWORD *)this + 48);
  if ( v6 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6 + 1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 47);
  if ( v7 )
  {
    InputDialMenuStateModel::~InputDialMenuStateModel(*((InputDialMenuStateModel **)this + 47));
    operator delete(v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 46);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 45);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 42);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 40);
  CSingleViewShellExperience::~CSingleViewShellExperience((CInputDialExperienceManager *)((char *)this + 128));
  v9 = *((_QWORD *)this + 15);
  if ( v9 )
  {
    *((_QWORD *)this + 15) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  *((_QWORD *)this + 14) = &IInputDialStateModelHandler::`vftable';
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>(
    (__int64)this,
    v8);
}
