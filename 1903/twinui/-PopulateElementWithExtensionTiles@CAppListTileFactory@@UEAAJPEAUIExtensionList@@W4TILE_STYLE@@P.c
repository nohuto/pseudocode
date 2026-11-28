/*
 * XREFs of ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802AC250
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
        const _GUID *tileStyle,
        DirectUI::Element *peList)
{
  TILE_STYLE v5; // esi
  int v8; // ebx
  const _GUID *v9; // r8
  Microsoft::WRL::ComPtr<IObjectArray> spoaMappedList; // [rsp+20h] [rbp-18h] BYREF

  v5 = (int)tileStyle;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AppList_PopulateElementWithExtensionTiles_Start, tileStyle);
  spoaMappedList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spoaMappedList);
  v8 = MapExtensionsToAppItemsSorted(pel, 0LL, 0, &spoaMappedList.ptr_);
  if ( v8 >= 0 )
    v8 = CAppListTileFactory::_PopulateElementWithExtensionTiles(
           (CAppListTileFactory *)((char *)this - 8),
           spoaMappedList.ptr_,
           v5,
           peList);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AppList_PopulateElementWithExtensionTiles_Stop, v9);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spoaMappedList);
  return (unsigned int)v8;
}
