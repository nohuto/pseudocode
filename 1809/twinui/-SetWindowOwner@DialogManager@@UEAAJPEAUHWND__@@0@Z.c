/*
 * XREFs of ?SetWindowOwner@DialogManager@@UEAAJPEAUHWND__@@0@Z @ 0x1801D8620
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetAppFrameWindow@DialogManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1801D8740 (-_GetAppFrameWindow@DialogManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?_GetComponentUIParentWindowForDialogOwnership@DialogManager@@AEAAPEAUHWND__@@PEAU2@@Z @ 0x1801D8810 (-_GetComponentUIParentWindowForDialogOwnership@DialogManager@@AEAAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall DialogManager::SetWindowOwner(DialogManager *this, HWND a2, HWND a3)
{
  HWND v3; // rdi
  HWND v6; // rbx
  HWND Ancestor; // rax
  DialogManager *v8; // rcx
  HWND ComponentUIParentWindowForDialogOwnership; // rax
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HWND v14; // [rsp+40h] [rbp+8h] BYREF

  v3 = a3;
  v6 = a3;
  if ( a3 )
  {
    Ancestor = GetAncestor(a3, 2u);
    v14 = Ancestor;
    v6 = Ancestor;
    if ( !Ancestor || !(unsigned int)IsShellFrameWindow(Ancestor) )
    {
      ComponentUIParentWindowForDialogOwnership = DialogManager::_GetComponentUIParentWindowForDialogOwnership(v8, v3);
      if ( ComponentUIParentWindowForDialogOwnership )
      {
        v6 = GetAncestor(ComponentUIParentWindowForDialogOwnership, 2u);
      }
      else if ( DialogManager::_GetAppFrameWindow((DialogManager *)((char *)this - 104), v3, &v14) >= 0
             || DialogManager::_GetAppFrameWindow((DialogManager *)((char *)this - 104), v6, &v14) >= 0 )
      {
        v6 = v14;
      }
      else
      {
        if ( (unsigned int)IsShellManagedWindow(v6) )
          v3 = v6;
        v6 = v3;
      }
    }
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, HWND, HWND))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8), a2, v6);
  v11 = v10;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5C,
    (__int64)"shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
