/*
 * XREFs of SetAppStartingCursor @ 0x18008FFD0
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18008FE20 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180090878 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x18036AF18 (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     SendNotify @ 0x1805303AC (SendNotify.c)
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
