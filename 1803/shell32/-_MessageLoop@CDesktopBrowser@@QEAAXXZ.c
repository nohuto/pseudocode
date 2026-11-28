/*
 * XREFs of ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x18014CF7C
 * Callers:
 *     SHDesktopMessageLoop @ 0x180417F90 (SHDesktopMessageLoop.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ @ 0x18014CE5C (-_PeekForAMessage@CDesktopBrowser@@IEAAIXZ.c)
 *     McTemplateU0d @ 0x180358AE4 (McTemplateU0d.c)
 */

void __fastcall CDesktopBrowser::_MessageLoop(HWND *this)
{
  UINT message; // ecx
  int v3; // eax
  HWND Parent; // rax
  HWND v5; // rbx
  __int64 (__fastcall *v6)(CDefView *, struct tagMSG *); // rax
  __int64 v7; // rdx
  int v8; // eax
  char v9; // di
  HWND Focus; // rax
  int v11; // eax
  HACCEL v12; // rdx
  int v13; // eax
  DWORD TickCount; // ebx
  LPARAM lParam; // [rsp+30h] [rbp-40h] BYREF
  tagMSG Msg; // [rsp+38h] [rbp-38h] BYREF

  do
  {
    while ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      WaitMessage();
    message = Msg.message;
    if ( Msg.message != 18 )
    {
      if ( Msg.message - 513 <= 2 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McTemplateU0d(Msg.message, &Shell32_CDesktopBrowser_LButtonAction_Info, Msg.message);
        message = Msg.message;
      }
      if ( this[17] )
      {
        if ( message == 256 && (Msg.wParam == 9 || Msg.wParam == 117) )
        {
          if ( GetKeyState(17) >= 0 )
          {
            GetKeyState(16);
            Parent = GetParent(Msg.hwnd);
            SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
            SendMessageW(this[28], 0x55Cu, 1uLL, 1LL);
LABEL_40:
            v3 = 2;
            goto LABEL_41;
          }
          message = Msg.message;
        }
        v5 = this[19];
        if ( !v5 )
          goto LABEL_37;
        v6 = *(__int64 (__fastcall **)(CDefView *, struct tagMSG *))(*(_QWORD *)v5 + 40LL);
        if ( v6 != CDefView::TranslateAcceleratorW )
        {
          v11 = v6((CDefView *)this[19], &Msg);
          goto LABEL_36;
        }
        if ( ((_BYTE)v5[200] & 0x20) == 0 )
        {
          v7 = *((_QWORD *)v5 + 127);
          if ( !v7
            || (v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 56LL))(*((_QWORD *)v5 + 127)),
                message = Msg.message,
                v8) )
          {
            if ( message == 257 || message - 256 > 9 )
            {
              v9 = 0;
            }
            else
            {
              v9 = 1;
              *((_DWORD *)v5 + 357) = 5;
            }
            if ( *((_DWORD *)v5 + 355)
              || !*((_QWORD *)v5 + 80)
              || (Focus = GetFocus(), (unsigned int)SHIsChildOrSelf(*((_QWORD *)v5 + 80), Focus))
              || !TranslateAcceleratorW(*((HWND *)v5 + 79), *((HACCEL *)v5 + 81), &Msg) )
            {
              v11 = IUnknown_TranslateAcceleratorIO(*((_QWORD *)v5 + 152), &Msg);
            }
            else
            {
              v11 = 0;
            }
            if ( v9 )
              *((_DWORD *)v5 + 357) = 0;
LABEL_36:
            if ( !v11 )
              goto LABEL_40;
            goto LABEL_37;
          }
        }
        if ( message - 256 > 2 )
        {
LABEL_37:
          v12 = (HACCEL)this[24];
          if ( v12 && TranslateAcceleratorW(this[17], v12, &Msg) )
            goto LABEL_40;
        }
      }
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
      goto LABEL_40;
    }
    v3 = 1;
    if ( Msg.lParam == 1 )
      v3 = 3;
LABEL_41:
    v13 = v3 - 1;
    if ( !v13 )
      return;
  }
  while ( v13 != 2 );
  EnumWindows(CloseWindow_Callback, 0LL);
  LODWORD(lParam) = 0;
  TickCount = GetTickCount();
  EnumWindows(FindBrowserWindow_Callback, (LPARAM)&lParam);
  while ( (_DWORD)lParam )
  {
    if ( GetTickCount() - TickCount > 0x3A98 )
      break;
    if ( !(unsigned int)CDesktopBrowser::_PeekForAMessage(this) )
      Sleep(0x64u);
    LODWORD(lParam) = 0;
    EnumWindows(FindBrowserWindow_Callback, (LPARAM)&lParam);
  }
}
