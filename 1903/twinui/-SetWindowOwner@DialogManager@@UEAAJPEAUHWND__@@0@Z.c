/*
 * XREFs of ?SetWindowOwner@DialogManager@@UEAAJPEAUHWND__@@0@Z @ 0x1801F0D20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetAppFrameWindow@DialogManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1801F0E2C (-_GetAppFrameWindow@DialogManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?_GetComponentUIParentWindowForDialogOwnership@DialogManager@@AEAAPEAUHWND__@@PEAU2@@Z @ 0x1801F0EFC (-_GetComponentUIParentWindowForDialogOwnership@DialogManager@@AEAAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall DialogManager::SetWindowOwner(
        DialogManager *this,
        HWND__ *toBeOwnedWindow,
        HWND originalOwnerWindow)
{
  unsigned int v3; // edi
  HWND__ *v4; // rsi
  HWND v7; // rbx
  HWND__ *Ancestor; // rax
  __int64 v9; // rdx
  DialogManager *v10; // rcx
  __int64 v11; // r8
  HWND ComponentUIParentWindowForDialogOwnership; // rax
  int v13; // eax
  HWND__ *chosenOwnerWindow; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v4 = originalOwnerWindow;
  v7 = originalOwnerWindow;
  if ( originalOwnerWindow )
  {
    Ancestor = GetAncestor(originalOwnerWindow, 2u);
    chosenOwnerWindow = Ancestor;
    v7 = Ancestor;
    if ( !Ancestor || !(unsigned int)IsShellFrameWindow(Ancestor, v9, v11) )
    {
      ComponentUIParentWindowForDialogOwnership = DialogManager::_GetComponentUIParentWindowForDialogOwnership(v10, v4);
      if ( ComponentUIParentWindowForDialogOwnership )
      {
        v7 = GetAncestor(ComponentUIParentWindowForDialogOwnership, 2u);
      }
      else if ( DialogManager::_GetAppFrameWindow((DialogManager *)((char *)this - 104), v4, &chosenOwnerWindow) >= 0
             || DialogManager::_GetAppFrameWindow((DialogManager *)((char *)this - 104), v7, &chosenOwnerWindow) >= 0 )
      {
        v7 = chosenOwnerWindow;
      }
      else
      {
        if ( (unsigned int)IsShellManagedWindow(v7) )
          v4 = v7;
        v7 = v4;
      }
    }
  }
  v13 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, HWND__ *, HWND))(*(_QWORD *)this->_rgPublish._parray
                                                                                           + 24LL))(
          this->_rgPublish._parray,
          toBeOwnedWindow,
          v7);
  if ( v13 < 0 )
    return (unsigned int)v13;
  return v3;
}
