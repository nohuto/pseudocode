/*
 * XREFs of ?IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z @ 0x180184594
 * Callers:
 *     ?ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z @ 0x1801846F0 (-ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180184264 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 */

bool __fastcall IsInternalPenWithMatchingMonitor(HANDLE device)
{
  char v2; // bl
  POINTER_DEVICE_INFO pointerDevice; // [rsp+28h] [rbp-E0h] BYREF
  RECT pointerDeviceRect; // [rsp+468h] [rbp+360h] BYREF
  RECT displayRect; // [rsp+478h] [rbp+370h] BYREF
  tagMONITORINFO mi; // [rsp+488h] [rbp+380h] BYREF

  v2 = 0;
  if ( GetPointerDevice(device, &pointerDevice) )
  {
    if ( pointerDevice.pointerDeviceType == POINTER_DEVICE_TYPE_INTEGRATED_PEN )
    {
      *(_QWORD *)&displayRect.left = 0LL;
      *(_QWORD *)&pointerDeviceRect.left = 0LL;
      *(_QWORD *)&pointerDeviceRect.right = 0LL;
      *(_QWORD *)&displayRect.right = 0LL;
      if ( GetPointerDeviceRects(device, &pointerDeviceRect, &displayRect) )
      {
        mi.cbSize = 40;
        memset_0(&mi.rcMonitor, 0, 0x24uLL);
        if ( GetMonitorInfoW(pointerDevice.monitor, &mi) )
        {
          pointerDeviceRect = mi.rcMonitor;
          return Geometry::operator==(&pointerDeviceRect, &displayRect);
        }
      }
    }
  }
  return v2;
}
