/*
 * XREFs of ?_RegisterForHookService@ModalWindowExperienceManager@@AEAAJXZ @ 0x1802D4D3C
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D51C4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::_RegisterForHookService(ModalWindowExperienceManager *this)
{
  wil::critical_section *p_m_csViews; // rbx
  HRESULT v3; // eax
  unsigned int v4; // esi
  char v6; // si
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int hookServiceCookie; // [rsp+50h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+58h] [rbp+10h]

  p_m_csViews = &this->m_csViews;
  EnterCriticalSection(&this->m_csViews.m_cs);
  lock.m_ptr = &p_m_csViews->m_cs;
  hookServiceCookie = this->m_hookServiceCookie;
  if ( p_m_csViews )
    LeaveCriticalSection(&p_m_csViews->m_cs);
  if ( !hookServiceCookie )
  {
    v3 = this->m_hookService.ptr_->Register(
           this->m_hookService.ptr_,
           s_hookMessages,
           1u,
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>,
           &hookServiceCookie);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x5A3u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v3);
      return v4;
    }
    v6 = 0;
    EnterCriticalSection(&p_m_csViews->m_cs);
    lock.m_ptr = &p_m_csViews->m_cs;
    if ( this->m_hookServiceCookie )
      v6 = 1;
    else
      this->m_hookServiceCookie = hookServiceCookie;
    if ( p_m_csViews )
      LeaveCriticalSection(&p_m_csViews->m_cs);
    if ( v6 )
      this->m_hookService.ptr_->Unregister(this->m_hookService.ptr_, hookServiceCookie);
  }
  return 0LL;
}
