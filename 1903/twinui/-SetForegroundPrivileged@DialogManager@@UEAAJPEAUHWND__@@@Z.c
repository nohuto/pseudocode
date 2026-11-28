/*
 * XREFs of ?SetForegroundPrivileged@DialogManager@@UEAAJPEAUHWND__@@@Z @ 0x1801F0C80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DialogManager::SetForegroundPrivileged(DialogManager *this, HWND hwndTarget)
{
  HWND ForegroundWindow; // rax
  HWND Ancestor; // rbx
  __int64 result; // rax

  ForegroundWindow = GetForegroundWindow();
  Ancestor = GetAncestor(ForegroundWindow, 3u);
  if ( Ancestor != GetAncestor(hwndTarget, 3u) )
    return 0LL;
  result = (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)this->_rgPublish._celem + 24LL))(this->_rgPublish._celem);
  if ( (int)result < 0 )
    return result;
  if ( SetForegroundWindow(hwndTarget) )
    return 0LL;
  else
    return 2147942405LL;
}
