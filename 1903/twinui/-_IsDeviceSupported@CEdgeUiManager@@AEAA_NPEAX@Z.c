/*
 * XREFs of ?_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x1801F6700
 * Callers:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1801F5C50 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

bool __fastcall CEdgeUiManager::_IsDeviceSupported(CEdgeUiManager *this, void *hDevice)
{
  char v3; // bl
  tagRECT rcDisplay; // [rsp+20h] [rbp-38h] BYREF
  tagRECT rcDevice; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  if ( GetPointerDeviceRects(hDevice, &rcDevice, &rcDisplay) || ResultFromKnownLastError() >= 0 )
    return EqualRect(&this->_rcMonitor, &rcDisplay);
  return v3;
}
