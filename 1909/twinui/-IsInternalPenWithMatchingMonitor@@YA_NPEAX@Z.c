/*
 * XREFs of ?IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z @ 0x1801F69E8
 * Callers:
 *     ?ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z @ 0x1801F6B50 (-ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

bool __fastcall IsInternalPenWithMatchingMonitor(HANDLE device)
{
  char v2; // bl
  POINTER_DEVICE_INFO pointerDevice; // [rsp+28h] [rbp-E0h] BYREF
  RECT displayRect; // [rsp+468h] [rbp+360h] BYREF
  RECT pointerDeviceRect; // [rsp+478h] [rbp+370h] BYREF
  tagMONITORINFO mi; // [rsp+488h] [rbp+380h] BYREF

  v2 = 0;
  if ( GetPointerDevice(device, &pointerDevice) )
  {
    if ( pointerDevice.pointerDeviceType == POINTER_DEVICE_TYPE_INTEGRATED_PEN )
    {
      *(_QWORD *)&pointerDeviceRect.left = 0LL;
      *(_QWORD *)&pointerDeviceRect.right = 0LL;
      displayRect = 0LL;
      if ( GetPointerDeviceRects(device, &pointerDeviceRect, &displayRect) )
      {
        mi.cbSize = 40;
        memset_0(&mi.rcMonitor, 0, 0x24uLL);
        if ( GetMonitorInfoW(pointerDevice.monitor, &mi) )
        {
          if ( mi.rcMonitor.left == displayRect.left
            && mi.rcMonitor.top == displayRect.top
            && mi.rcMonitor.right == displayRect.right )
          {
            return mi.rcMonitor.bottom == displayRect.bottom;
          }
        }
      }
    }
  }
  return v2;
}
