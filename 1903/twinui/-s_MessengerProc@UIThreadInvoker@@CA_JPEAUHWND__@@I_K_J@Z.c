/*
 * XREFs of ?s_MessengerProc@UIThreadInvoker@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18037AC00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall UIThreadInvoker::s_MessengerProc(HWND hwnd, UINT uMsg, WPARAM wParam, void *lParam)
{
  LONG_PTR WindowLongPtrW; // rax

  WindowLongPtrW = GetWindowLongPtrW(hwnd, 0);
  switch ( uMsg )
  {
    case 2u:
      if ( *(_BYTE *)(WindowLongPtrW + 8) )
        PostQuitMessage(0);
      break;
    case 0x401u:
      (**(void (__fastcall ***)(WPARAM))wParam)(wParam);
      SetEvent(lParam);
      return 0LL;
    case 0x402u:
      (**(void (__fastcall ***)(WPARAM))wParam)(wParam);
      (*(void (__fastcall **)(WPARAM, __int64))(*(_QWORD *)wParam + 8LL))(wParam, 1LL);
      return 0LL;
  }
  return DefWindowProcW(hwnd, uMsg, wParam, (LPARAM)lParam);
}
