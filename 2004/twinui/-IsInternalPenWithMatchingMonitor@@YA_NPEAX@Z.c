/*
 * XREFs of ?IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z @ 0x1801D8DF8
 * Callers:
 *     ?ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z @ 0x1801D8F60 (-ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 */

bool __fastcall IsInternalPenWithMatchingMonitor(HANDLE device)
{
  char v2; // bl
  POINTER_DEVICE_INFO pointerDevice; // [rsp+28h] [rbp-E0h] BYREF
  RECT displayRect; // [rsp+468h] [rbp+360h] BYREF
  tagMONITORINFO mi; // [rsp+478h] [rbp+370h] BYREF
  RECT pointerDeviceRect; // [rsp+4A0h] [rbp+398h] BYREF

  v2 = 0;
  if ( GetPointerDevice(device, &pointerDevice) )
  {
    if ( pointerDevice.pointerDeviceType == POINTER_DEVICE_TYPE_INTEGRATED_PEN )
    {
      displayRect = 0LL;
      pointerDeviceRect = 0LL;
      if ( GetPointerDeviceRects(device, &pointerDeviceRect, &displayRect) )
      {
        mi.cbSize = 40;
        memset(&mi.rcMonitor, 0, 36);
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
