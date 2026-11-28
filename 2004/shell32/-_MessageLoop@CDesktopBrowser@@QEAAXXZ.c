/*
 * XREFs of ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x18008CFA0
 * Callers:
 *     SHDesktopMessageLoop @ 0x18008CDB0 (SHDesktopMessageLoop.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180200A04 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ @ 0x1804AF598 (-_PeekForAMessage@CDesktopBrowser@@IEAAIXZ.c)
 */

void __fastcall CDesktopBrowser::_MessageLoop(HWND *this)
{
  UINT message; // ecx
  HWND v3; // rcx
  HACCEL v4; // rdx
  int v5; // eax
  int v6; // eax
  HWND Parent; // rax
  DWORD TickCount; // edi
  LPARAM lParam; // [rsp+30h] [rbp-48h] BYREF
  tagMSG Msg; // [rsp+38h] [rbp-40h] BYREF

  do
  {
    while ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      WaitMessage();
    message = Msg.message;
    if ( Msg.message != 18 )
    {
      if ( Msg.message - 513 <= 2 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McTemplateU0q_EtwEventWriteTransfer(Msg.message, &Shell32_CDesktopBrowser_LButtonAction_Info, Msg.message);
        message = Msg.message;
      }
      if ( this[17] )
      {
        if ( message == 256 && (Msg.wParam == 9 || Msg.wParam == 117) && GetKeyState(17) >= 0 )
        {
          GetKeyState(16);
          Parent = GetParent(Msg.hwnd);
          SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
          SendMessageW(this[28], 0x55Cu, 1uLL, 1LL);
          goto LABEL_12;
        }
        v3 = this[19];
        if ( v3 && !(*(unsigned int (__fastcall **)(HWND, tagMSG *))(*(_QWORD *)v3 + 40LL))(v3, &Msg) )
          goto LABEL_12;
        v4 = (HACCEL)this[24];
        if ( v4 )
        {
          if ( TranslateAcceleratorW(this[17], v4, &Msg) )
            goto LABEL_12;
        }
      }
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
LABEL_12:
      v5 = 2;
      goto LABEL_13;
    }
    if ( Msg.lParam == 1 )
      v5 = 3;
    else
      v5 = 1;
LABEL_13:
    v6 = v5 - 1;
    if ( !v6 )
      return;
  }
  while ( v6 != 2 );
  EnumWindows(CloseWindow_Callback, 0LL);
  LODWORD(lParam) = 0;
  TickCount = GetTickCount();
  EnumWindows(FindBrowserWindow_Callback, (LPARAM)&lParam);
  while ( (_DWORD)lParam )
  {
    if ( GetTickCount() - TickCount > 0x3A98 )
      break;
    if ( !CDesktopBrowser::_PeekForAMessage((CDesktopBrowser *)this) )
      Sleep(0x64u);
    LODWORD(lParam) = 0;
    EnumWindows(FindBrowserWindow_Callback, (LPARAM)&lParam);
  }
}
