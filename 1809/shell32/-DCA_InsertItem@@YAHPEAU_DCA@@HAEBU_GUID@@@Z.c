/*
 * XREFs of ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x1800BDF44
 * Callers:
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x18004D0C0 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@@Z @ 0x18007FFC8 (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@@Z.c)
 *     ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x180208A00 (-SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z.c)
 *     SHOpenPropSheetW @ 0x1802810A0 (SHOpenPropSheetW.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     DCA_IsItemPresent @ 0x1800BDFA8 (DCA_IsItemPresent.c)
 */

__int64 __fastcall DCA_InsertItem(HDSA hdsa, int i, const struct _GUID *pitem)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( !(unsigned int)DCA_IsItemPresent(hdsa) )
    LOBYTE(v6) = DSA_InsertItem(hdsa, i, pitem) != -1;
  return v6;
}
