/*
 * XREFs of _anonymous_namespace_::VirtualDesktopNotificationRegistration::Unregister_0 @ 0x1802F0A50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x180020FF0 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall anonymous_namespace_::VirtualDesktopNotificationRegistration::Unregister_0(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int result; // eax

  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, *(unsigned int *)(a1 + 24));
    result = Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService> *)(a1 + 32));
    *(_DWORD *)(a1 + 24) = 0;
  }
  return result;
}
