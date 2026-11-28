/*
 * XREFs of ??_GCVirtualDesktopVisibilityPolicy@@UEAAPEAXI@Z @ 0x180380BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x18003F8B4 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CVirtualDesktopVisibilityPolicy *__fastcall CVirtualDesktopVisibilityPolicy::`scalar deleting destructor'(
        CVirtualDesktopVisibilityPolicy *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
