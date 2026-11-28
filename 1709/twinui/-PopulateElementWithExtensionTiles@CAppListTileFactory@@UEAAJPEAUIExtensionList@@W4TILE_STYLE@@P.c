/*
 * XREFs of ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802BBC80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802BC3C0 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1804861D8 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 */

__int64 __fastcall CAppListTileFactory::PopulateElementWithExtensionTiles(
        CAppListTileFactory *this,
        IExtensionList *pel,
        TILE_STYLE tileStyle,
        DirectUI::Element *peList)
{
  int v8; // ebx
  Microsoft::WRL::ComPtr<IObjectArray> spoaMappedList; // [rsp+20h] [rbp-18h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AppList_PopulateElementWithExtensionTiles_Start);
  spoaMappedList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spoaMappedList);
  v8 = MapExtensionsToAppItemsSorted(pel, 0LL, 0, &spoaMappedList.ptr_);
  if ( v8 >= 0 )
    v8 = CAppListTileFactory::_PopulateElementWithExtensionTiles(
           (CAppListTileFactory *)((char *)this - 8),
           spoaMappedList.ptr_,
           tileStyle,
           peList);
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AppList_PopulateElementWithExtensionTiles_Stop);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spoaMappedList);
  return (unsigned int)v8;
}
