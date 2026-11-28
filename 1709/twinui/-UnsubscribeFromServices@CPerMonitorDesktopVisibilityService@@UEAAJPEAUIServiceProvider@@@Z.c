/*
 * XREFs of ?UnsubscribeFromServices@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIServiceProvider@@@Z @ 0x180195390
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPerMonitorDesktopVisibilityService::UnsubscribeFromServices(
        CPerMonitorDesktopVisibilityService *this,
        IServiceProvider *pServiceProvider)
{
  if ( this->_desktopVisibilityListeners._lock.0 )
  {
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<IGITCookieObject> *))this->_desktopVisibilityListeners._rgspCallbacks._parrayT->ptr_[4].__vftable)(this->_desktopVisibilityListeners._rgspCallbacks._parrayT);
    *(_DWORD *)&this->_desktopVisibilityListeners._lock.0 = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_desktopVisibilityListeners._rgspCallbacks._parrayT);
  return 0LL;
}
