/*
 * XREFs of ?Release@CDeviceEventHandler@@UEAAKXZ @ 0x180223A00
 * Callers:
 *     CDeviceEventHandlerCancelled_CreateInstance @ 0x1802282B0 (CDeviceEventHandlerCancelled_CreateInstance.c)
 *     CDeviceEventHandler_CreateInstance @ 0x180228350 (CDeviceEventHandler_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::Release(CDeviceEventHandler *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CDeviceEventHandler::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
