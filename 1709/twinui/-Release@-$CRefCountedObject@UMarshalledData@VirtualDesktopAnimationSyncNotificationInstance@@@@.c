/*
 * XREFs of ?Release@?$CRefCountedObject@UMarshalledData@VirtualDesktopAnimationSyncNotificationInstance@@@@UEAAKXZ @ 0x18044B240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CRefCountedObject<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData>::Release(
        CRefCountedObject<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData> *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v2 && this )
  {
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&this->callbacks);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&this->newDesktop);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&this->oldDesktop);
    operator delete(this);
  }
  return v2;
}
