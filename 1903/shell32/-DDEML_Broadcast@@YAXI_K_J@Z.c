/*
 * XREFs of ?DDEML_Broadcast@@YAXI_K_J@Z @ 0x180491E68
 * Callers:
 *     ?_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804956F8 (-_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall DDEML_Broadcast(__int64 a1, WPARAM a2, LPARAM a3)
{
  HWND DesktopWindow; // rcx
  UINT i; // edx
  HWND Window; // rax
  HWND v8; // rbx
  WCHAR ClassName[32]; // [rsp+20h] [rbp-58h] BYREF

  DesktopWindow = GetDesktopWindow();
  for ( i = 5; ; i = 2 )
  {
    Window = GetWindow(DesktopWindow, i);
    v8 = Window;
    if ( !Window )
      break;
    if ( GetClassNameW(Window, ClassName, 32)
      && (!lstrcmpW(ClassName, L"DMGFrame") || !lstrcmpW(ClassName, L"DDEMLMom")) )
    {
      SendMessageW(v8, 0x3E0u, a2, a3);
    }
    DesktopWindow = v8;
  }
}
