/*
 * XREFs of ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x180009A70
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1800092E0 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ @ 0x18027D210 (-_EnsureTooltip@CAppListTileElement@@AEAAXXZ.c)
 *     ?s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z @ 0x1803762EC (-s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z.c)
 *     ??$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z @ 0x180421838 (--$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VRichText@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180009AA4 (--$IsSubclassOf@VRichText@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::RichText>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::RichText>() )
    return a1;
  return v1;
}
