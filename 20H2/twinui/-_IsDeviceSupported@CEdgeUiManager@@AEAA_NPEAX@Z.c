/*
 * XREFs of ?_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x1801D9BE8
 * Callers:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1801D91A0 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180040D68 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 */

bool __fastcall CEdgeUiManager::_IsDeviceSupported(CEdgeUiManager *this, void *a2)
{
  char v3; // bl
  RECT displayRect; // [rsp+20h] [rbp-38h] BYREF
  RECT pointerDeviceRect; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  if ( GetPointerDeviceRects(a2, &pointerDeviceRect, &displayRect) || ResultFromKnownLastError() >= 0 )
    return EqualRect((const RECT *)((char *)this + 260), &displayRect);
  return v3;
}
