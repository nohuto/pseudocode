/*
 * XREFs of ?SetForegroundPrivileged@DialogManager@@UEAAJPEAUHWND__@@@Z @ 0x18022FAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DialogManager::SetForegroundPrivileged(DialogManager *this, HWND hwndDialog)
{
  HWND Ancestor; // rbx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Ancestor = GetAncestor(hwndDialog, 3u);
  if ( GetForegroundWindow() == Ancestor )
  {
    v5 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)this->_rgPublish._parrayT + 24LL))(this->_rgPublish._parrayT);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x7Du,
        "shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp",
        v5);
      return v6;
    }
    SetForegroundWindow(hwndDialog);
  }
  return 0LL;
}
