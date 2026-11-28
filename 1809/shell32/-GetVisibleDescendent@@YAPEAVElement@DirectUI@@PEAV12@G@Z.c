/*
 * XREFs of ?GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z @ 0x1802CDB24
 * Callers:
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z @ 0x1802DA874 (-_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x1802DDBFC (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x1802DE384 (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall GetVisibleDescendent(struct DirectUI::Element *a1, unsigned __int16 a2)
{
  __int64 v2; // rbx
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rdi

  v2 = 0LL;
  Descendent = DirectUI::Element::FindDescendent(a1, a2);
  v4 = Descendent;
  if ( Descendent && DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    return v4;
  return (struct DirectUI::Element *)v2;
}
