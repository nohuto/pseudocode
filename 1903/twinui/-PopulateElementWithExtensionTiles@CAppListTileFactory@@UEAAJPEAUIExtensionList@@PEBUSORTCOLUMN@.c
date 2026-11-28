/*
 * XREFs of ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IW4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802AC180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802ACA3C (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1804273B0 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 */

__int64 __fastcall CAppListTileFactory::PopulateElementWithExtensionTiles(
        CAppListTileFactory *this,
        IExtensionList *pel,
        const SORTCOLUMN *rgSortColumns,
        unsigned int cSortColumns,
        TILE_STYLE tileStyle,
        DirectUI::Element *peList)
{
  int v10; // ebx
  const _GUID *v11; // r8
  Microsoft::WRL::ComPtr<IObjectArray> spoaMappedList; // [rsp+20h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_PopulateElementWithExtensionTiles_Start,
      &rgSortColumns->propkey.fmtid);
  spoaMappedList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spoaMappedList);
  v10 = MapExtensionsToAppItemsSorted(pel, rgSortColumns, cSortColumns, &spoaMappedList.ptr_);
  if ( v10 >= 0 )
    v10 = CAppListTileFactory::_PopulateElementWithExtensionTiles(
            (CAppListTileFactory *)((char *)this - 8),
            spoaMappedList.ptr_,
            tileStyle,
            peList);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AppList_PopulateElementWithExtensionTiles_Stop, v11);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spoaMappedList);
  return (unsigned int)v10;
}
