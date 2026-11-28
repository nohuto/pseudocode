/*
 * XREFs of ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802201A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x180220880 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1803C0ABC (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 */

__int64 __fastcall CAppListTileFactory::PopulateElementWithExtensionTiles(
        __int64 a1,
        struct IExtensionList *a2,
        unsigned int a3,
        __int64 a4)
{
  int v8; // ebx
  struct IObjectArray *v10[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AppList_PopulateElementWithExtensionTiles_Start);
  v10[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  v8 = MapExtensionsToAppItemsSorted(a2, 0LL, 0, v10);
  if ( v8 >= 0 )
    v8 = CAppListTileFactory::_PopulateElementWithExtensionTiles(a1 - 8, v10[0], a3, a4);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AppList_PopulateElementWithExtensionTiles_Stop);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  return (unsigned int)v8;
}
