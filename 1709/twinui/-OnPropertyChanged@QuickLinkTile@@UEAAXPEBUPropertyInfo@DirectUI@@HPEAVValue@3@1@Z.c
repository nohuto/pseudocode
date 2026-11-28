/*
 * XREFs of ?OnPropertyChanged@QuickLinkTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803D5C00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801BAD14 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z @ 0x1803D6784 (-s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall QuickLinkTile::OnPropertyChanged(
        QuickLinkTile *this,
        const DirectUI::PropertyInfo *ppi,
        int iIndex,
        DirectUI::Value *pvOld,
        DirectUI::Value *pvNew)
{
  if ( DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::Element::ExtentProp) )
    s_SetTileTooltip(this);
  AnimatedTouchButton::OnPropertyChanged(this, ppi, iIndex, pvOld, pvNew);
}
