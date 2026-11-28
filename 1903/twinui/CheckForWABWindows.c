/*
 * XREFs of CheckForWABWindows @ 0x180384C40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CheckForWABWindows(HWND hwnd, HWND *lParam)
{
  unsigned __int8 v4; // si
  HWND Window; // rax
  HWND Ancestor; // rbp
  HWND v7; // rax
  IWABAccountsSettings *v8; // rcx
  IWABAccountsSettings *pWABAccountsSettings; // [rsp+30h] [rbp+8h] BYREF

  if ( hwnd == *lParam )
  {
    return 0;
  }
  else
  {
    v4 = 1;
    Window = GetWindow(hwnd, 4u);
    Ancestor = GetAncestor(Window, 2u);
    while ( Ancestor != *lParam
         || (int)CoreQueryWindowService(
                   hwnd,
                   &IID_IWABAccountsSettings,
                   &GUID_d20b9b1a_d98a_4614_b864_569ab45cb262,
                   &pWABAccountsSettings) < 0 )
    {
      v7 = GetWindow(Ancestor, 4u);
      Ancestor = GetAncestor(v7, 2u);
      if ( !Ancestor )
        return v4;
    }
    v8 = pWABAccountsSettings;
    v4 = 0;
    lParam[1] = hwnd;
    v8->Release(v8);
  }
  return v4;
}
