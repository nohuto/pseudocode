/*
 * XREFs of ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@PEAPEAV2@@Z @ 0x1803DC220
 * Callers:
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1803DBFF8 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 * Callees:
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x1803D74A4 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 *     ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N01@Z @ 0x1803DC8A0 (-_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@Direc.c)
 */

int __fastcall IndividualConflictsDialogHWNDElement::_RestoreKeyFocusTile(
        struct DirectUI::Element **this,
        struct IndividualConflictTileElement *a2,
        struct IndividualConflictTileElement **a3)
{
  int result; // eax
  struct IndividualConflictTileElement *v7; // rax

  *a3 = 0LL;
  if ( *((_DWORD *)this + 105) == 1 )
  {
    result = IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
               (IndividualConflictsDialogHWNDElement *)this,
               a2,
               0,
               this[42],
               1);
    if ( result < 0 )
      return result;
    v7 = this[42];
    this[42] = a2;
  }
  else
  {
    result = IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
               (IndividualConflictsDialogHWNDElement *)this,
               a2,
               0,
               this[44],
               1);
    if ( result < 0 )
      return result;
    v7 = this[44];
    this[44] = a2;
  }
  *((_DWORD *)this + 105) = 0;
  *a3 = v7;
  return IndividualConflictTileElement::ResetTileContentToDiscovering(a2, -1, 0, 0);
}
