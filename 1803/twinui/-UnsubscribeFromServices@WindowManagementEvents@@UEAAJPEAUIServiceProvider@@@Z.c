/*
 * XREFs of ?UnsubscribeFromServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803975E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShutdownTrustedComponentForegroundControl@WindowManagementEvents@@UEAAJXZ @ 0x1803973D0 (-ShutdownTrustedComponentForegroundControl@WindowManagementEvents@@UEAAJXZ.c)
 */

__int64 __fastcall WindowManagementEvents::UnsubscribeFromServices(
        WindowManagementEvents *this,
        struct IServiceProvider *a2)
{
  HWND v3; // rcx

  WindowManagementEvents::ShutdownTrustedComponentForegroundControl((WindowManagementEvents *)((char *)this + 64));
  v3 = (HWND)*((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  DestroyWindow(v3);
  return 0LL;
}
