/*
 * XREFs of ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z @ 0x1800512FC
 * Callers:
 *     ??$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlobalRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x1800510B8 (--$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800512AC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??4?$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180051764 (--4-$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Reset0@?$_Ptr_base@UBroadcastDVRActiveAppInfo@@@std@@QEAAXPEAUBroadcastDVRActiveAppInfo@@PEAV_Ref_count_base@2@@Z @ 0x1800517EC (-_Reset0@-$_Ptr_base@UBroadcastDVRActiveAppInfo@@@std@@QEAAXPEAUBroadcastDVRActiveAppInfo@@PEAV_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005D5BC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CGlobalRudeWindowManager::RuntimeClassInitialize(
        CGlobalRudeWindowManager *this,
        IRudeWindowWin32Functions *win32)
{
  Microsoft::WRL::ComPtr<IRudeWindowWin32Functions> *p_m_win32; // rbx
  void *v4; // rax
  IRudeWindowWin32Functions *ptr; // rbx
  __int64 (*GlobalRudeWindowNotifications_CreateInstance)(void); // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v10; // edx
  Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService> globalRudeWindowNotifications; // [rsp+38h] [rbp-80h] BYREF
  std::_Ptr_base<wil::srwlock> v12; // [rsp+40h] [rbp-78h] BYREF
  __int64 v13; // [rsp+50h] [rbp-68h]
  CImmersiveShellComponent::ISC_SERVICE services[2]; // [rsp+60h] [rbp-58h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  v13 = -2LL;
  p_m_win32 = &this->m_win32;
  Microsoft::WRL::ComPtr<IStream>::operator=(&this->m_win32, win32);
  try
  {
    v4 = operator new(0x18uLL);
    if ( v4 )
    {
      *((_DWORD *)v4 + 2) = 1;
      *((_DWORD *)v4 + 3) = 1;
      *(_QWORD *)v4 = std::_Ref_count_obj<wil::srwlock>::`vftable';
      *((_QWORD *)v4 + 2) = 0LL;
    }
    v12 = 0LL;
    std::_Ptr_base<BroadcastDVRActiveAppInfo>::_Reset0(&v12, (wil::srwlock *)v4 + 2, (std::_Ref_count_base *)v4);
    std::shared_ptr<wil::srwlock>::operator=(&this->m_lock, (std::shared_ptr<wil::srwlock> *)&v12);
    if ( v12._Rep )
      std::_Ref_count_base::_Decref(v12._Rep);
    globalRudeWindowNotifications.ptr_ = 0LL;
    ptr = p_m_win32->ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&globalRudeWindowNotifications);
    GlobalRudeWindowNotifications_CreateInstance = (__int64 (*)(void))ptr->GlobalRudeWindowNotifications_CreateInstance;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x8Au,
                           "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp");
  }
  v7 = GlobalRudeWindowNotifications_CreateInstance();
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 141;
  }
  else
  {
    services[0].guidService = IID_IGlobalRudeWindowManager;
    services[0].punk = 0LL;
    *(_QWORD *)&services[0].dwCookie = 0LL;
    services[1].guidService = IID_IGlobalRudeWindowNotificationService;
    services[1].punk = globalRudeWindowNotifications.ptr_;
    *(_QWORD *)&services[1].dwCookie = 0LL;
    v7 = CImmersiveShellComponent::RegisterServiceInformation(
           &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >,
           services,
           2u);
    v8 = v7;
    if ( v7 >= 0 )
    {
LABEL_9:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&globalRudeWindowNotifications);
      return v8;
    }
    v10 = 148;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
    v7);
  goto LABEL_9;
}
