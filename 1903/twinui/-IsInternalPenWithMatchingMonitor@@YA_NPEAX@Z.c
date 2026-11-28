/*
 * XREFs of ?IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z @ 0x1801F7ED8
 * Callers:
 *     ?ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z @ 0x1801F8040 (-ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

// local variable allocation has failed, the output may be wrong!
char __fastcall IsInternalPenWithMatchingMonitor(
        Windows::Devices::Input::IPointerDeviceStatics *hDevice,
        __int64 a2,
        Windows::Devices::Input::IPointerDevice **a3)
{
  char v4; // bl
  tagPOINTER_DEVICE_INFO pointerDevice; // [rsp+20h] [rbp-E8h] BYREF
  _BYTE rcDisplay_8[24]; // [rsp+468h] [rbp+360h] OVERLAPPED BYREF
  tagMONITORINFO mi; // [rsp+480h] [rbp+378h] BYREF

  v4 = 0;
  if ( GetPointerDevice(hDevice, (unsigned int)&pointerDevice.device, a3) )
  {
    if ( LODWORD(pointerDevice.monitor) == 1 )
    {
      *(_QWORD *)&mi.cbSize = 0LL;
      memset(rcDisplay_8, 0, sizeof(rcDisplay_8));
      if ( GetPointerDeviceRects(hDevice, (RECT *)&rcDisplay_8[16], (RECT *)rcDisplay_8) )
      {
        mi.rcMonitor.top = 40;
        memset_0(&mi.rcMonitor.right, 0, 0x24uLL);
        if ( GetMonitorInfoW(*(HMONITOR *)&pointerDevice.startingCursorId, (LPMONITORINFO)&mi.rcMonitor.top) )
        {
          if ( mi.rcMonitor.right == *(_DWORD *)rcDisplay_8
            && mi.rcMonitor.bottom == *(_DWORD *)&rcDisplay_8[4]
            && mi.rcWork.left == *(_DWORD *)&rcDisplay_8[8] )
          {
            return mi.rcWork.top == *(_DWORD *)&rcDisplay_8[12];
          }
        }
      }
    }
  }
  return v4;
}
