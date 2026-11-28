/*
 * XREFs of ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18026AB24
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802735DC (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ @ 0x1802AE3D4 (-_EnsureTooltip@CAppListTileElement@@AEAAXXZ.c)
 *     ?s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z @ 0x1803A9FF4 (-s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z.c)
 *     ??$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z @ 0x180454450 (--$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VRichText@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18026A714 (--$IsSubclassOf@VRichText@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

DirectUI::RichText *__fastcall element_cast<DirectUI::RichText>(DirectUI::Element *pe)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( pe && IsSubclassOf<DirectUI::RichText>(pe) )
    return (DirectUI::RichText *)pe;
  return (DirectUI::RichText *)v1;
}
