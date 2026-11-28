/*
 * XREFs of ?SetWindowOwner@DialogManager@@UEAAJPEAUHWND__@@0@Z @ 0x18017B240
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_GetAppFrameWindow@DialogManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x18017B3EC (-_GetAppFrameWindow@DialogManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall DialogManager::SetWindowOwner(DialogManager *this, HWND a2, HWND a3)
{
  HWND v3; // rdi
  HWND v6; // rbx
  HWND Ancestor; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  HWND PropW; // rsi
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HWND v15; // [rsp+40h] [rbp+8h] BYREF

  v3 = a3;
  v6 = a3;
  if ( a3 )
  {
    Ancestor = GetAncestor(a3, 2u);
    v15 = Ancestor;
    v6 = Ancestor;
    if ( !Ancestor || !(unsigned int)IsShellFrameWindow(Ancestor, v8, v9) )
    {
      PropW = (HWND)GetPropW(v3, L"CrossProcessParentHWND");
      if ( !PropW )
        goto LABEL_10;
      if ( GetPropW(v3, L"NonComponentUIWindow") )
        PropW = 0LL;
      if ( PropW )
      {
        v6 = GetAncestor(PropW, 2u);
      }
      else
      {
LABEL_10:
        if ( DialogManager::_GetAppFrameWindow((DialogManager *)((char *)this - 104), v3, &v15) >= 0
          || DialogManager::_GetAppFrameWindow((DialogManager *)((char *)this - 104), v6, &v15) >= 0 )
        {
          v6 = v15;
        }
        else
        {
          if ( (unsigned int)IsShellManagedWindow(v6) )
            v3 = v6;
          v6 = v3;
        }
      }
    }
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, HWND, HWND))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8), a2, v6);
  v12 = v11;
  if ( v11 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    92LL,
    (__int64)"shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
