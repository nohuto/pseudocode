/*
 * XREFs of ?_WndProc@CCloseSession@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18044D2C4
 * Callers:
 *     ?s_WndProc@CCloseSession@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18044D390 (-s_WndProc@CCloseSession@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall CCloseSession::_WndProc(CCloseSession *this, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rbx
  DWORD CurrentThreadId; // eax

  v5 = 0LL;
  if ( a3 == 275 )
  {
    if ( a4 != 786 )
      return v5;
LABEL_8:
    CurrentThreadId = GetCurrentThreadId();
    PostThreadMessageW(CurrentThreadId, 0x12u, 0LL, 0LL);
    return v5;
  }
  if ( a3 != 1125 )
    return DefWindowProcW(a2, a3, a4, lParam);
  if ( (unsigned __int64)(lParam - 1027) <= 2 && *((_DWORD *)this + 1) )
  {
    KillTimer(a2, 0x312uLL);
    goto LABEL_8;
  }
  return v5;
}
