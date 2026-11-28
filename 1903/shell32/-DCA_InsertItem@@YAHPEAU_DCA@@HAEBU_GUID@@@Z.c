/*
 * XREFs of ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x1800A183C
 * Callers:
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x18003DFC0 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@@Z @ 0x1800B5378 (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@@Z.c)
 *     ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x18020C5F0 (-SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z.c)
 *     SHOpenPropSheetW @ 0x180288250 (SHOpenPropSheetW.c)
 * Callees:
 *     DSA_InsertItem @ 0x18008AC60 (DSA_InsertItem.c)
 *     DCA_IsItemPresent @ 0x1800A18A0 (DCA_IsItemPresent.c)
 */

__int64 __fastcall DCA_InsertItem(HDSA hdsa, int i, const struct _GUID *pitem)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( !(unsigned int)DCA_IsItemPresent(hdsa) )
    LOBYTE(v6) = DSA_InsertItem(hdsa, i, pitem) != -1;
  return v6;
}
