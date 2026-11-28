/*
 * XREFs of ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x1800F7774
 * Callers:
 *     ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z @ 0x1800F82BC (-CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHand.c)
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x1800F83A8 (-CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800C4020 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0AutoPlayTile@@QEAA@XZ @ 0x1800F7868 (--0AutoPlayTile@@QEAA@XZ.c)
 */

AutoPlayTile *DirectUI::HNewAndZero<AutoPlayTile>()
{
  AutoPlayTile *v0; // rax
  AutoPlayTile *v1; // rbx

  v0 = (AutoPlayTile *)DirectUI::HAllocAndZero((DirectUI *)0x1B0);
  v1 = v0;
  if ( v0 )
    AutoPlayTile::AutoPlayTile(v0);
  return v1;
}
