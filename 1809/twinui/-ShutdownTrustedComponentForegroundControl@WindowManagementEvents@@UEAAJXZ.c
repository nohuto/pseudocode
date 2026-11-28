/*
 * XREFs of ?ShutdownTrustedComponentForegroundControl@WindowManagementEvents@@UEAAJXZ @ 0x1803DB740
 * Callers:
 *     ?UnsubscribeFromServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803DB9E0 (-UnsubscribeFromServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::ShutdownTrustedComponentForegroundControl(WindowManagementEvents *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx

  v2 = WindowManagementEvents::s_foregroundControl;
  if ( WindowManagementEvents::s_foregroundControl )
  {
    v3 = *((_QWORD *)this + 4);
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)WindowManagementEvents::s_foregroundControl + 56LL))(
        WindowManagementEvents::s_foregroundControl,
        v3,
        0LL);
      v2 = WindowManagementEvents::s_foregroundControl;
    }
    if ( v2 )
    {
      WindowManagementEvents::s_foregroundControl = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    }
  }
  return 0LL;
}
