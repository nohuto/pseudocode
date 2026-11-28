/*
 * XREFs of ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18027A5CC
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180280D04 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     IsProcessAnExplorer @ 0x1801AD460 (IsProcessAnExplorer.c)
 */

void __fastcall COperationStatusService::_CenterWindowOverTileOwner(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  HMONITOR v4; // rax
  HWND v5; // rax
  int left; // edi
  int top; // ebx
  HWND v8; // rax
  int v9; // r9d
  int v10; // r8d
  HWND hWnd; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[8]; // [rsp+48h] [rbp-B8h] BYREF
  RECT pvParam; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-A0h] BYREF
  tagMONITORINFO mi; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ClassName[264]; // [rsp+A0h] [rbp-60h] BYREF

  pvParam = (RECT)0LL;
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, HWND *))(*(_QWORD *)a2 + 104LL))(a2, &hWnd) >= 0
    && IsWindow(hWnd)
    && ((hWnd = GetAncestor(hWnd, 2u), !GetClassNameW(hWnd, ClassName, 260)) || _wcsicmp(ClassName, L"progman")) )
  {
    v4 = MonitorFromWindow(hWnd, 2u);
    mi.cbSize = 40;
    GetMonitorInfoW(v4, &mi);
    pvParam = mi.rcWork;
  }
  else
  {
    SystemParametersInfoW(0x30u, 0, &pvParam, 0);
  }
  v5 = DirectUI::NativeHWNDHost::GetHWND(this);
  if ( GetWindowRect(v5, &Rect) )
  {
    left = (pvParam.right - pvParam.left) / 2 - (Rect.right - Rect.left) / 2 + pvParam.left;
    if ( pvParam.left > left )
      left = pvParam.left;
    top = (pvParam.bottom - pvParam.top) / 2 + pvParam.top - 274;
    if ( pvParam.top > top )
      top = pvParam.top;
    if ( (unsigned int)IsProcessAnExplorer() )
    {
      v8 = DirectUI::NativeHWNDHost::GetHWND(this);
      v9 = top;
      v10 = left;
    }
    else
    {
      v8 = DirectUI::NativeHWNDHost::GetHWND(this);
      v9 = top + 25;
      v10 = left + 25;
    }
    SetWindowPos(v8, 0LL, v10, v9, 0, 0, 5u);
    if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(*(_QWORD *)a2 + 272LL))(a2, v12) >= 0
      && !v12[0] )
    {
      (*(void (__fastcall **)(struct IOperationStatusTilePriv *))(*(_QWORD *)a2 + 216LL))(a2);
    }
  }
}
