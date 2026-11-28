/*
 * XREFs of ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x180046F7C
 * Callers:
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@@Z @ 0x1800760EC (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@@Z.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180087B6C (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x18020BBD0 (-SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z.c)
 *     SHOpenPropSheetW @ 0x1802879C0 (SHOpenPropSheetW.c)
 * Callees:
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     DCA_IsItemPresent @ 0x180046FE0 (DCA_IsItemPresent.c)
 */

__int64 __fastcall DCA_InsertItem(HDSA hdsa, int i, const struct _GUID *pitem)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( !(unsigned int)DCA_IsItemPresent(hdsa) )
    LOBYTE(v6) = DSA_InsertItem(hdsa, i, pitem) != -1;
  return v6;
}
