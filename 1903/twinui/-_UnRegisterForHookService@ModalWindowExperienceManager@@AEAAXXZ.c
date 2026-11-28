/*
 * XREFs of ?_UnRegisterForHookService@ModalWindowExperienceManager@@AEAAXXZ @ 0x1802D6944
 * Callers:
 *     ?OnShellHookMessage@ModalWindowExperienceManager@@UEAAJ_K_J@Z @ 0x1802CD9D0 (-OnShellHookMessage@ModalWindowExperienceManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180048774 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ModalWindowExperienceManager::_UnRegisterForHookService(ModalWindowExperienceManager *this)
{
  wil::critical_section *p_m_csViews; // rdi
  unsigned int m_hookServiceCookie; // esi
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> hookService; // [rsp+40h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+48h] [rbp+10h]

  hookService.ptr_ = 0LL;
  p_m_csViews = &this->m_csViews;
  EnterCriticalSection(&this->m_csViews.m_cs);
  lock.m_ptr = &p_m_csViews->m_cs;
  m_hookServiceCookie = this->m_hookServiceCookie;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(&hookService, &this->m_hookService);
  this->m_hookServiceCookie = 0;
  if ( p_m_csViews )
    LeaveCriticalSection(&p_m_csViews->m_cs);
  if ( hookService.ptr_ && m_hookServiceCookie )
    hookService.ptr_->Unregister(hookService.ptr_, m_hookServiceCookie);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hookService);
}
