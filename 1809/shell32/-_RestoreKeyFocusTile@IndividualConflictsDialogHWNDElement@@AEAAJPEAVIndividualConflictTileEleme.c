/*
 * XREFs of ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@PEAPEAV2@@Z @ 0x180449FD0
 * Callers:
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x180449DA4 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 * Callees:
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x180444BFC (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 *     ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N01@Z @ 0x18044A6CC (-_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@Direc.c)
 */

int __fastcall IndividualConflictsDialogHWNDElement::_RestoreKeyFocusTile(
        struct DirectUI::Element **this,
        struct IndividualConflictTileElement *a2,
        struct IndividualConflictTileElement **a3)
{
  int result; // eax
  struct IndividualConflictTileElement *v7; // rax

  *a3 = 0LL;
  if ( *((_DWORD *)this + 107) == 1 )
  {
    result = IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
               (IndividualConflictsDialogHWNDElement *)this,
               a2,
               0,
               this[43],
               1);
    if ( result < 0 )
      return result;
    v7 = this[43];
    this[43] = a2;
  }
  else
  {
    result = IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
               (IndividualConflictsDialogHWNDElement *)this,
               a2,
               0,
               this[45],
               1);
    if ( result < 0 )
      return result;
    v7 = this[45];
    this[45] = a2;
  }
  *((_DWORD *)this + 107) = 0;
  *a3 = v7;
  return IndividualConflictTileElement::ResetTileContentToDiscovering(a2, -1, 0, 0);
}
