/*
 * XREFs of ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x18027CF10
 * Callers:
 *     ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x18027D210 (-PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVE.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x18027D650 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x1803513FC (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z @ 0x180351628 (-Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 a3)
{
  *(_DWORD *)a1 = *(_DWORD *)a1 & 0x80000000 | (a3 << 29) & 0xA0000000;
  *(_OWORD *)(a1 + 8) = 0LL;
  if ( a2 > 0xFFFFFFF )
    return 2147942487LL;
  if ( a2 > 2 )
    return DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::SwitchToHeap();
  return 0LL;
}
