/*
 * XREFs of ?SetForegroundPrivileged@DialogManager@@UEAAJPEAUHWND__@@@Z @ 0x18017B1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DialogManager::SetForegroundPrivileged(DialogManager *this, HWND a2)
{
  HWND Ancestor; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Ancestor = GetAncestor(a2, 3u);
  if ( GetForegroundWindow() == Ancestor )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        125LL,
        (__int64)"shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
    SetForegroundWindow(a2);
  }
  return 0LL;
}
