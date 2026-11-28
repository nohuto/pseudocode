/*
 * XREFs of ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180338480
 * Callers:
 *     ?GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x1803362E8 (-GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x180336B80 (-GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1803388F0 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z @ 0x18041DB70 (-_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z.c)
 *     s_OnDrawItem @ 0x18041EA80 (s_OnDrawItem.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x180335984 (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 */

void __fastcall SHComputeDPI(HWND__ *hwnd, int *pDpiX, int *pDpiY)
{
  DPI_AWARENESS_CONTEXT__ *WindowDpiAwarenessContext; // rax
  int DpiForWindow; // eax
  int v8; // ecx
  int dpiX; // [rsp+38h] [rbp+10h] BYREF
  int dpiY; // [rsp+40h] [rbp+18h] BYREF

  if ( InitOnceExecuteOnce(&s_InitOnce, (PINIT_ONCE_FN)InitializeUserAPIs, 0LL, 0LL)
    && hwnd
    && (WindowDpiAwarenessContext = s_pfnGetWindowDpiAwarenessContext(hwnd),
        s_pfnAreDpiAwarenessContextsEqual(WindowDpiAwarenessContext, (DPI_AWARENESS_CONTEXT__ *)-4LL)) )
  {
    DpiForWindow = s_pfnGetDpiForWindow(hwnd);
    v8 = DpiForWindow;
  }
  else
  {
    ComputeSystemDPI(&dpiX, &dpiY);
    DpiForWindow = dpiX;
    v8 = dpiY;
  }
  if ( pDpiX )
    *pDpiX = DpiForWindow;
  if ( pDpiY )
    *pDpiY = v8;
}
