/*
 * XREFs of ?_GetComponentUIParentWindowForDialogOwnership@DialogManager@@AEAAPEAUHWND__@@PEAU2@@Z @ 0x1801F0EFC
 * Callers:
 *     ?SetWindowOwner@DialogManager@@UEAAJPEAUHWND__@@0@Z @ 0x1801F0D20 (-SetWindowOwner@DialogManager@@UEAAJPEAUHWND__@@0@Z.c)
 * Callees:
 *     <none>
 */

HWND__ *__fastcall DialogManager::_GetComponentUIParentWindowForDialogOwnership(DialogManager *this, HWND appWindow)
{
  HANDLE PropW; // rbx

  PropW = GetPropW(appWindow, L"CrossProcessParentHWND");
  if ( PropW && GetPropW(appWindow, L"NonComponentUIWindow") )
    return 0LL;
  return (HWND__ *)PropW;
}
