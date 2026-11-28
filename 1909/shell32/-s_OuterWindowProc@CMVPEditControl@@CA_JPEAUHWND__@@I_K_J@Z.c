/*
 * XREFs of ?s_OuterWindowProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180303130
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x18003225C (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180301A88 (-_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CMVPEditControl::s_OuterWindowProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  CMVPEditControl *v12[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( Msg == 1 )
    SetWindowLongPtrW(hWnd, 0, *lParam);
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(v12, WindowLongPtrW);
  if ( v12[0] )
    v9 = CMVPEditControl::_OuterWindowProc(
           (HWND *)v12[0],
           hWnd,
           (const struct tagCREATESTRUCTW *)Msg,
           wParam,
           (struct tagNMTTDISPINFOW *)lParam);
  else
    v9 = DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  v10 = v9;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v12);
  return v10;
}
