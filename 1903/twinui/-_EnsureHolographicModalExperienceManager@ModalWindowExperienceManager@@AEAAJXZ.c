/*
 * XREFs of ?_EnsureHolographicModalExperienceManager@ModalWindowExperienceManager@@AEAAJXZ @ 0x1802D326C
 * Callers:
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z @ 0x1802D501C (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::_EnsureHolographicModalExperienceManager(
        ModalWindowExperienceManager *this)
{
  wil::critical_section *p_m_csHolographicModalExperienceManager; // rsi
  int Instance; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  IServiceProvider *ptr; // rdi
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+60h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+68h] [rbp+10h]

  p_m_csHolographicModalExperienceManager = &this->m_csHolographicModalExperienceManager;
  EnterCriticalSection(&this->m_csHolographicModalExperienceManager.m_cs);
  lock.m_ptr = &p_m_csHolographicModalExperienceManager->m_cs;
  serviceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
  Instance = CoCreateInstance(
               &CLSID_CoreShellServiceProvider,
               0LL,
               0x405u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&serviceProvider.ptr_);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 2440;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      Instance);
    goto LABEL_7;
  }
  ptr = serviceProvider.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_holographicModalExperienceManager);
  Instance = ptr->QueryService(
               ptr,
               &GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219,
               &GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219,
               (void **)&this->m_holographicModalExperienceManager.ptr_);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 2442;
    goto LABEL_5;
  }
  v4 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
  if ( p_m_csHolographicModalExperienceManager )
    LeaveCriticalSection(&p_m_csHolographicModalExperienceManager->m_cs);
  return v4;
}
