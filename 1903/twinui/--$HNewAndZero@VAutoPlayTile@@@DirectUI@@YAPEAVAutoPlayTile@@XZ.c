/*
 * XREFs of ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x18016D7FC
 * Callers:
 *     ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z @ 0x18016E540 (-CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHand.c)
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x18016E640 (-CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0AutoPlayTile@@QEAA@XZ @ 0x18016D92C (--0AutoPlayTile@@QEAA@XZ.c)
 */

AutoPlayTile *__fastcall DirectUI::HNewAndZero<AutoPlayTile>()
{
  AutoPlayTile *v0; // rax
  AutoPlayTile *v1; // rbx

  v0 = (AutoPlayTile *)DirectUI::HAllocAndZero(0x1B8uLL);
  v1 = v0;
  if ( v0 )
    AutoPlayTile::AutoPlayTile(v0);
  return v1;
}
