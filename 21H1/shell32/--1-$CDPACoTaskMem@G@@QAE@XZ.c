/*
 * XREFs of ??1?$CDPACoTaskMem@G@@QAE@XZ @ 0x69971F94
 * Callers:
 *     ?GetRealLocations@CPublishedItemsFolder@@UAGJPAPAUIShellItemArray@@@Z @ 0x69B498F0 (-GetRealLocations@CPublishedItemsFolder@@UAGJPAPAUIShellItemArray@@@Z.c)
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPBGK1KPAPAUIAutoplayHandlerList@@@Z @ 0x69B4DFF0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPBGK1KPAPAUIAutoplayHandle.c)
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPAUIAutoplayHandler@@@Z @ 0x69B4E4A0 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPAUIAutoplayHandler@@.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UAGJPBG@Z @ 0x69B4F2C0 (-Initialize@CAutoplayDeviceHandler@@UAGJPBG@Z.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAUIAutoplayHandler@@@Z @ 0x69B50C80 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAUIAutoplayHandler@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CDPACoTaskMem<unsigned short>::~CDPACoTaskMem<unsigned short>(HDPA *this)
{
  BOOL result; // eax

  if ( *this )
    return CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(this);
  return result;
}
