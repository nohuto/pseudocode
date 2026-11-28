/*
 * XREFs of SetAppStartingCursor @ 0x180047530
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180045254 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180049AC0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x180365D20 (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 * Callees:
 *     SendNotify @ 0x1800C74E0 (SendNotify.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall SetAppStartingCursor(HWND hWnd, int a2)
{
  HWND v3; // rbx
  HWND Parent; // rax
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  if ( hWnd )
  {
    v3 = hWnd;
    if ( IsWindow(hWnd) )
    {
      while ( 1 )
      {
        Parent = GetParent(v3);
        if ( !Parent )
        {
          Parent = GetWindow(v3, 4u);
          if ( !Parent )
            break;
        }
        v3 = Parent;
      }
      GetWindowThreadProcessId(v3, &dwProcessId);
      if ( GetCurrentProcessId() == dwProcessId )
        SendNotify(v3, 0LL, (unsigned int)(a2 != 0) - 10, 0LL);
    }
  }
}
