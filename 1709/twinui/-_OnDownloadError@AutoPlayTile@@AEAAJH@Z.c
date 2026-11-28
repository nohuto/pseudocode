/*
 * XREFs of ?_OnDownloadError@AutoPlayTile@@AEAAJH@Z @ 0x1801BD5FC
 * Callers:
 *     ?OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z @ 0x1801BAEC0 (-OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z.c)
 *     ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ @ 0x1801BD460 (-_OnDownloadComplete@AutoPlayTile@@AEAAJXZ.c)
 * Callees:
 *     ?OnDownloadError@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x1801BADF0 (-OnDownloadError@CAutoPlayHandlerChooser@@QEAAXH@Z.c)
 */

__int64 __fastcall AutoPlayTile::_OnDownloadError(AutoPlayTile *this, int nResourceID)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax

  v4 = StrToID(L"eProgress");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
    DirectUI::Element::SetLayoutPos(Descendent, -3);
  DirectUI::Element::SetEnabled(this, 0);
  CAutoPlayHandlerChooser::OnDownloadError(this->_pDownloadingHandlerChooser, nResourceID);
  return 0LL;
}
