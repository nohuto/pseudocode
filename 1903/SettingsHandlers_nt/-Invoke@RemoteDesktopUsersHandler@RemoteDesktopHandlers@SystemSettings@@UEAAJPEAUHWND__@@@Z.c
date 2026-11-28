/*
 * XREFs of ?Invoke@RemoteDesktopUsersHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18004D720
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopUsersHandler::Invoke(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopUsersHandler *this,
        HWND a2)
{
  (*(void (__fastcall **)(SystemSettings::RemoteDesktopHandlers::RemoteDesktopUsersHandler *, SystemSettings::RemoteDesktopHandlers::RemoteDesktopUsersHandler *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  return 0LL;
}
