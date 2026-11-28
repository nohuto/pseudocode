/*
 * XREFs of ?SetWindowOwner@DialogManager@@UEAAJPEAUHWND__@@0@Z @ 0x18022FB30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetAppFrameWindow@DialogManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x18022FC6C (-_GetAppFrameWindow@DialogManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall DialogManager::SetWindowOwner(
        DialogManager *this,
        HWND__ *toBeOwnedWindow,
        HWND originalOwnerWindow)
{
  HWND__ *v3; // rdi
  HWND v6; // rbx
  HWND__ *Ancestor; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  HWND PropW; // rsi
  HRESULT v11; // eax
  unsigned int v12; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  HWND__ *chosenOwnerWindow; // [rsp+40h] [rbp+8h] BYREF

  v3 = originalOwnerWindow;
  v6 = originalOwnerWindow;
  if ( originalOwnerWindow )
  {
    Ancestor = GetAncestor(originalOwnerWindow, 2u);
    chosenOwnerWindow = Ancestor;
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
        if ( DialogManager::_GetAppFrameWindow((DialogManager *)((char *)this - 104), v3, &chosenOwnerWindow) >= 0
          || DialogManager::_GetAppFrameWindow((DialogManager *)((char *)this - 104), v6, &chosenOwnerWindow) >= 0 )
        {
          v6 = chosenOwnerWindow;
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
  v11 = (*(__int64 (__fastcall **)(unsigned __int64, HWND__ *, HWND))(*(_QWORD *)this->_rgPublish._celem + 24LL))(
          this->_rgPublish._celem,
          toBeOwnedWindow,
          v6);
  v12 = v11;
  if ( v11 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x5Cu,
    "shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp",
    v11);
  return v12;
}
