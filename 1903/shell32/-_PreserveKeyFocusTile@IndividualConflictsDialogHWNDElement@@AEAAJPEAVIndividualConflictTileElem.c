/*
 * XREFs of ?_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@KPEAPEAV2@@Z @ 0x18044AD0C
 * Callers:
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x18044AFF8 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 * Callees:
 *     ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N01@Z @ 0x18044B920 (-_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@Direc.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_PreserveKeyFocusTile(
        struct DirectUI::Element **this,
        struct IndividualConflictTileElement *a2,
        unsigned int a3,
        struct IndividualConflictTileElement **a4)
{
  int v7; // edx

  *a4 = 0LL;
  if ( *((_DWORD *)this + 105) >= a3 )
  {
    v7 = IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
           (IndividualConflictsDialogHWNDElement *)this,
           a2,
           1,
           this[45],
           1);
    if ( v7 >= 0 )
    {
      *a4 = this[45];
      this[45] = a2;
      *((_DWORD *)this + 107) = 2;
    }
  }
  else
  {
    v7 = IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
           (IndividualConflictsDialogHWNDElement *)this,
           a2,
           1,
           this[43],
           1);
    if ( v7 >= 0 )
    {
      *a4 = this[43];
      this[43] = a2;
      *((_DWORD *)this + 107) = 1;
    }
  }
  return (unsigned int)v7;
}
