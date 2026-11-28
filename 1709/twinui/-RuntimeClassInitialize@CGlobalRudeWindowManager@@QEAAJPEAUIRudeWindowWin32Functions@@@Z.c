/*
 * XREFs of ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z @ 0x18002F770
 * Callers:
 *     ??$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlobalRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x18009CB4C (--$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WR.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18000A984 (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCTaskbarInvoker@@@WRL@Microsoft@@IEAAKXZ @ 0x1800525C8 (-InternalRelease@-$ComPtr@VCTaskbarInvoker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180052A50 (-GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005DC64 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800863F0 (--4-$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1800AB140 (--4-$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEA.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CGlobalRudeWindowManager::RuntimeClassInitialize(
        CGlobalRudeWindowManager *this,
        IRudeWindowWin32Functions *win32)
{
  Microsoft::WRL::ComPtr<IRudeWindowWin32Functions> *p_m_win32; // rbx
  void *v4; // rax
  RudeWindowWin32Functions *ptr; // rbx
  __int64 m_taskPoolContext; // rdx
  HRESULT (__fastcall *GlobalRudeWindowNotifications_CreateInstance)(IRudeWindowWin32Functions *, unsigned int, const _GUID *, void **); // rax
  HRESULT Instance; // eax
  unsigned int v9; // ebx
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService> globalRudeWindowNotifications; // [rsp+30h] [rbp-88h] BYREF
  int v13; // [rsp+38h] [rbp-80h]
  std::_Ptr_base<wil::srwlock> v14; // [rsp+40h] [rbp-78h] BYREF
  __int64 v15; // [rsp+50h] [rbp-68h]
  CImmersiveShellComponent::ISC_SERVICE services[2]; // [rsp+60h] [rbp-58h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  v15 = -2LL;
  v13 = 0;
  p_m_win32 = &this->m_win32;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=(&this->m_win32, win32);
  try
  {
    v4 = operator new(0x18uLL);
    if ( v4 )
    {
      *((_DWORD *)v4 + 2) = 1;
      *((_DWORD *)v4 + 3) = 1;
      *(_QWORD *)v4 = std::_Ref_count_obj<wil::srwlock>::`vftable';
      if ( v4 != (void *)-16LL )
        *((_QWORD *)v4 + 2) = 0LL;
    }
    v14 = 0LL;
    v13 = 1;
    std::_Ptr_base<CCrashDetector>::_Reset0(&v14, (wil::srwlock *)v4 + 2, (std::_Ref_count_base *)v4);
    std::shared_ptr<wil::srwlock>::operator=(&this->m_lock, (std::shared_ptr<wil::srwlock> *)&v14);
    if ( v14._Rep )
      std::_Ref_count_base::_Decref(v14._Rep);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x88u,
                           "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp");
  }
  globalRudeWindowNotifications.ptr_ = 0LL;
  ptr = (RudeWindowWin32Functions *)p_m_win32->ptr_;
  Microsoft::WRL::ComPtr<CTaskbarInvoker>::InternalRelease(&globalRudeWindowNotifications);
  m_taskPoolContext = this->m_taskPoolContext;
  GlobalRudeWindowNotifications_CreateInstance = ptr->GlobalRudeWindowNotifications_CreateInstance;
  if ( (char *)GlobalRudeWindowNotifications_CreateInstance == (char *)RudeWindowWin32Functions::GlobalRudeWindowNotifications_CreateInstance )
    Instance = RudeWindowWin32Functions::GlobalRudeWindowNotifications_CreateInstance(
                 ptr,
                 m_taskPoolContext,
                 &GUID_a240bbbd_d294_480c_8d38_3786056363f1,
                 (void **)&globalRudeWindowNotifications.ptr_);
  else
    Instance = GlobalRudeWindowNotifications_CreateInstance(
                 ptr,
                 m_taskPoolContext,
                 &GUID_a240bbbd_d294_480c_8d38_3786056363f1,
                 (void **)&globalRudeWindowNotifications.ptr_);
  v9 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x8Bu,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      Instance);
  }
  else
  {
    services[0].guidService = IID_IGlobalRudeWindowManager;
    services[0].punk = 0LL;
    *(_QWORD *)&services[0].dwCookie = 0LL;
    services[1].guidService = IID_IGlobalRudeWindowNotificationService;
    services[1].punk = globalRudeWindowNotifications.ptr_;
    *(_QWORD *)&services[1].dwCookie = 0LL;
    v10 = CImmersiveShellComponent::RegisterServiceInformation(
            &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>,
            services,
            2u);
    v9 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x92u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        v10);
  }
  Microsoft::WRL::ComPtr<CTaskbarInvoker>::InternalRelease(&globalRudeWindowNotifications);
  return v9;
}
