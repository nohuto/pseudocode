/*
 * XREFs of ?_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1803D9FB0
 * Callers:
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1803DCA04 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N01@Z @ 0x1803DC8A0 (-_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@Direc.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_EnsureKeyFocusTileIsAtCorrectEdge(
        IndividualConflictsDialogHWNDElement *this)
{
  int v1; // eax
  __int64 v3; // rax

  v1 = *((_DWORD *)this + 105);
  if ( v1 == 2 )
  {
    if ( *((_DWORD *)this + 103) >= *((_DWORD *)this + 101) )
      return;
    IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
      this,
      *((struct DirectUI::Element **)this + 44),
      1,
      *((struct DirectUI::Element **)this + 42),
      0);
    *((_DWORD *)this + 105) = 1;
    goto LABEL_7;
  }
  if ( v1 == 1 && *((_DWORD *)this + 103) > *((_DWORD *)this + 101) )
  {
    IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
      this,
      *((struct DirectUI::Element **)this + 42),
      1,
      *((struct DirectUI::Element **)this + 44),
      0);
    *((_DWORD *)this + 105) = 2;
LABEL_7:
    v3 = *((_QWORD *)this + 42);
    *((_QWORD *)this + 42) = *((_QWORD *)this + 44);
    *((_QWORD *)this + 44) = v3;
  }
}
