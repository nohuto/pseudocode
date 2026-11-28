/*
 * XREFs of ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ @ 0x18003AD48
 * Callers:
 *     ??$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003ACA4 (--$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005D5BC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?CSwitcherNotificationService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180060438 (-CSwitcherNotificationService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CBackstackManager::RuntimeClassInitialize(CBackstackManager *this)
{
  Microsoft::WRL::ComPtr<IAppSwitcherNotificationService> *p_spSwitcherNotificationService; // rbx
  IAppSwitcherNotificationService *ptr; // rcx
  HRESULT result; // eax

  p_spSwitcherNotificationService = &this->_spSwitcherNotificationService;
  ptr = this->_spSwitcherNotificationService.ptr_;
  if ( ptr )
  {
    p_spSwitcherNotificationService->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  result = CSwitcherNotificationService_CreateInstance(
             (const _GUID *)ptr,
             (void **)&p_spSwitcherNotificationService->ptr_);
  if ( result >= 0 )
  {
    IUnknown_SetSite(p_spSwitcherNotificationService->ptr_, this);
    if ( dword_1805D7720 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 64LL) )
    {
      Init_thread_header(&dword_1805D7720);
      if ( dword_1805D7720 == -1 )
      {
        s_rgServices[0].punk = 0LL;
        s_rgServices[0].guidService = *(_GUID *)&SID_ImmersiveBackstackManager_0.Revision;
        *(_QWORD *)&s_rgServices[0].dwCookie = 0LL;
        s_rgServices[1].guidService = *(_GUID *)&SID_AppSwitcherNotificationService.Revision;
        s_rgServices[1].punk = p_spSwitcherNotificationService->ptr_;
        *(_QWORD *)&s_rgServices[1].dwCookie = 0LL;
        Init_thread_footer(&dword_1805D7720);
      }
    }
    return CImmersiveShellComponent::RegisterServiceInformation(
             &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >,
             s_rgServices,
             2u);
  }
  return result;
}
