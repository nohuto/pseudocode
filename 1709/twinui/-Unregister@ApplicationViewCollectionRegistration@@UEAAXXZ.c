/*
 * XREFs of ?Unregister@ApplicationViewCollectionRegistration@@UEAAXXZ @ 0x1803F3870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ApplicationViewCollectionRegistration::Unregister(ApplicationViewCollectionRegistration *this)
{
  IApplicationViewVisibilityDebouncedNotificationService *ptr; // rcx

  this->_pHandler = 0LL;
  ptr = this->_spSource.ptr_;
  if ( ptr )
  {
    ptr->UnregisterForApplicationViewChanges(ptr, this->_dwCookie);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSource);
    this->_dwCookie = 0;
  }
}
