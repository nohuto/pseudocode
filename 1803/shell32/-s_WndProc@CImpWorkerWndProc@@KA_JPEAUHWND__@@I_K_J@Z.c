/*
 * XREFs of ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180095C30
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180095CD0 (-v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CImpWorkerWndProc::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 (***WindowLongPtrW)(CSkyDriveNetworkStatesSSO *__hidden, HWND, unsigned int, unsigned __int64, __int64); // rax
  CSkyDriveNetworkStatesSSO *v9; // rbx
  __int64 (*v10)(CSkyDriveNetworkStatesSSO *__hidden, HWND, unsigned int, unsigned __int64, __int64); // rax
  __int64 v11; // rax
  __int64 v12; // rbp

  WindowLongPtrW = (__int64 (***)(CSkyDriveNetworkStatesSSO *__hidden, HWND, unsigned int, unsigned __int64, __int64))GetWindowLongPtrW(hWnd, 0);
  v9 = (CSkyDriveNetworkStatesSSO *)WindowLongPtrW;
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  v10 = **WindowLongPtrW;
  if ( v10 == CSkyDriveNetworkStatesSSO::v_WndProc )
    v11 = CSkyDriveNetworkStatesSSO::v_WndProc(v9, hWnd, Msg, wParam, lParam);
  else
    v11 = ((__int64 (__fastcall *)(CSkyDriveNetworkStatesSSO *, HWND, _QWORD, WPARAM, LPARAM))v10)(
            v9,
            hWnd,
            Msg,
            wParam,
            lParam);
  v12 = v11;
  if ( Msg == 130 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    *((_QWORD *)v9 + 1) = 0LL;
  }
  return v12;
}
