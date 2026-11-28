/*
 * XREFs of ?_TipThreadProc@CCloseSession@@AEAAKXZ @ 0x180427F58
 * Callers:
 *     ?s_TipThreadProc@CCloseSession@@CAKPEAX@Z @ 0x1804282A0 (-s_TipThreadProc@CCloseSession@@CAKPEAX@Z.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x180044B00 (Shell_NotifyIconW.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x180427E38 (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x1804280DC (-_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CCloseSession::_TipThreadProc(HANDLE *this, __int64 a2, __int64 a3)
{
  HWND v4; // rax
  HWND v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  struct _NOTIFYICONDATAW Data; // [rsp+30h] [rbp-418h] BYREF
  MSG Msg; // [rsp+400h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &ShellTask_CloseSession_TipThread_Start, a3);
  v4 = (HWND)SHCreateWorkerWindowW(CCloseSession::s_WndProc, -3LL, 0LL, 0LL, 0LL, this);
  v5 = v4;
  if ( v4 )
  {
    if ( CCloseSession::_CreateNotifyIcon((HICON *)this, v4) )
    {
      SetEvent(this[2]);
      while ( GetMessageW(&Msg, 0LL, 0, 0) )
      {
        if ( Msg.message == 1124 )
        {
          if ( !CCloseSession::_UpdateNotifyIcon((CCloseSession *)this, v5) )
            break;
        }
        else
        {
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
        }
      }
      memset_0(&Data, 0, sizeof(Data));
      Data.cbSize = 976;
      Data.hWnd = v5;
      Shell_NotifyIconW(2u, &Data);
    }
    DestroyWindow(v5);
  }
  SetEvent(this[2]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v6, &ShellTask_CloseSession_TipThread_Stop, v7);
  return 0LL;
}
