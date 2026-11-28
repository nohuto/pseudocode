/*
 * XREFs of ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x1802B47A0
 * Callers:
 *     ?GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1802B1F60 (-GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1802B5BE8 (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1802B5E98 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 * Callees:
 *     ??_GCAutoplayHandlerList@@AEAAPEAXI@Z @ 0x1802B0918 (--_GCAutoplayHandlerList@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoplayHandlerList::Release(CAutoplayHandlerList *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CAutoplayHandlerList::`scalar deleting destructor'(this);
  return v1;
}
