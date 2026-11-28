/*
 * XREFs of ?_OnDownloadError@AutoPlayTile@@AEAAJH@Z @ 0x1801565C0
 * Callers:
 *     ?OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z @ 0x180153A60 (-OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z.c)
 *     ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ @ 0x1801563F4 (-_OnDownloadComplete@AutoPlayTile@@AEAAJXZ.c)
 * Callees:
 *     ?OnDownloadError@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x180153958 (-OnDownloadError@CAutoPlayHandlerChooser@@QEAAXH@Z.c)
 */

__int64 __fastcall AutoPlayTile::_OnDownloadError(DirectUI::Element ***this, unsigned int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax

  v4 = StrToID(L"eProgress");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v4);
  if ( Descendent )
    DirectUI::Element::SetLayoutPos(Descendent, -3);
  DirectUI::Element::SetEnabled((DirectUI::Element *)this, 0);
  CAutoPlayHandlerChooser::OnDownloadError(this[51], a2);
  return 0LL;
}
