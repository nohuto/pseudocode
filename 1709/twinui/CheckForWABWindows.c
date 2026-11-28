/*
 * XREFs of CheckForWABWindows @ 0x1803B3AD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CheckForWABWindows(HWND hwnd, __int64 lParam)
{
  bool v4; // r14
  bool v5; // di
  HWND Window; // rax
  HWND Ancestor; // rbp
  HWND v8; // rax
  IWABAccountsSettings *v9; // rcx
  IWABAccountsSettings *pWABAccountsSettings; // [rsp+40h] [rbp+8h] BYREF

  v4 = hwnd != *(HWND *)lParam;
  v5 = v4;
  if ( hwnd != *(HWND *)lParam )
  {
    Window = GetWindow(hwnd, 4u);
    Ancestor = GetAncestor(Window, 2u);
    while ( Ancestor != *(HWND *)lParam
         || (int)QueryWindowService(
                   hwnd,
                   &IID_IWABAccountsSettings,
                   &GUID_d20b9b1a_d98a_4614_b864_569ab45cb262,
                   &pWABAccountsSettings) < 0 )
    {
      v8 = GetWindow(Ancestor, 4u);
      Ancestor = GetAncestor(v8, 2u);
      v5 = v4;
      if ( !Ancestor )
        return v5;
    }
    v9 = pWABAccountsSettings;
    v5 = 0;
    *(_QWORD *)(lParam + 8) = hwnd;
    v9->Release(v9);
  }
  return v5;
}
