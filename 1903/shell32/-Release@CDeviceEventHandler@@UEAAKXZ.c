/*
 * XREFs of ?Release@CDeviceEventHandler@@UEAAKXZ @ 0x180271960
 * Callers:
 *     CDeviceEventHandlerCancelled_CreateInstance @ 0x1802766F0 (CDeviceEventHandlerCancelled_CreateInstance.c)
 *     CDeviceEventHandler_CreateInstance @ 0x1802767A0 (CDeviceEventHandler_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::Release(CDeviceEventHandler *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CDeviceEventHandler::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    operator delete(this);
  }
  return v2;
}
