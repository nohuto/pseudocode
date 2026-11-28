/*
 * XREFs of sub_1803C6ACC @ 0x1803C6ACC
 * Callers:
 *     sub_180104F70 @ 0x180104F70 (sub_180104F70.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_3 @ 0x18035EB8C (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_3.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800CD7C8 @ 0x1800CD7C8 (sub_1800CD7C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C5EE0 @ 0x1803C5EE0 (sub_1803C5EE0.c)
 *     sub_1803C6860 @ 0x1803C6860 (sub_1803C6860.c)
 *     sub_1803C74C0 @ 0x1803C74C0 (sub_1803C74C0.c)
 */

__int64 __fastcall sub_1803C6ACC(__int64 a1, IUnknown *punkSite, LPCRECT lprc, int a4, int a5)
{
  HWND v9; // rsi
  int v10; // ebx
  int SystemMetrics; // r14d
  LONG right; // ebx
  HMONITOR v13; // rax
  int v15; // [rsp+20h] [rbp-51h]
  LONG_PTR dwNewLong; // [rsp+40h] [rbp-31h] BYREF
  TPMPARAMS v17; // [rsp+48h] [rbp-29h] BYREF
  tagMONITORINFO mi; // [rsp+60h] [rbp-11h] BYREF

  v9 = (HWND)sub_1803C74C0(0LL);
  if ( v9 || (v10 = sub_180036360(), v10 >= 0) )
  {
    v10 = sub_1803C5EE0(a1, a4, a5, (__int64)v9, v15, (void **)&dwNewLong);
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)dwNewLong + 8LL))(dwNewLong);
      SetWindowLongPtrW(v9, 0, dwNewLong);
      IUnknown_SetSite((IUnknown *)dwNewLong, punkSite);
      CopyRect(&v17.rcExclude, lprc);
      v17.cbSize = 20;
      SystemMetrics = GetSystemMetrics(40);
      if ( (unsigned int)sub_1800CD7C8() || SystemMetrics )
        right = lprc->right;
      else
        right = lprc->left;
      v13 = MonitorFromRect(lprc, 2u);
      mi.cbSize = 40;
      if ( GetMonitorInfoW(v13, &mi) )
      {
        if ( right >= mi.rcMonitor.left )
        {
          if ( right > mi.rcMonitor.right )
            right = mi.rcMonitor.right;
        }
        else
        {
          right = mi.rcMonitor.left;
        }
      }
      v10 = sub_1803C6860((LPVOID)dwNewLong, v9, SystemMetrics != 0 ? 72 : 64, right, lprc->bottom, &v17);
      IUnknown_SetSite((IUnknown *)dwNewLong, 0LL);
      (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)dwNewLong + 16LL))(dwNewLong);
    }
    DestroyWindow(v9);
  }
  return (unsigned int)v10;
}
