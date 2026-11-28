/*
 * XREFs of ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x180317250
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x180313DF0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x180314350 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandle.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x180317640 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@.c)
 *     CAutoplayDeviceHandler_CreateInstance @ 0x18031AE80 (CAutoplayDeviceHandler_CreateInstance.c)
 * Callees:
 *     ??_GCAutoplayDeviceHandler@@AEAAPEAXI@Z @ 0x1803131E4 (--_GCAutoplayDeviceHandler@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::Release(CAutoplayDeviceHandler *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CAutoplayDeviceHandler::`scalar deleting destructor'((struct _DPA **)this);
  return v1;
}
