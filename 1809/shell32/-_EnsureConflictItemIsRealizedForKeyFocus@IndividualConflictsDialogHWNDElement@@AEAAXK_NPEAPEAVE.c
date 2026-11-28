/*
 * XREFs of ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804478EC
 * Callers:
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x180449640 (-_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@Direct.c)
 *     ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180449880 (-_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804499A0 (-_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18008FFD8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804476E4 (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x180447ABC (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x18044A884 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        char a3,
        struct DirectUI::Element **a4)
{
  unsigned int v5; // ecx
  int updated; // ebx
  struct IndividualConflictTileElement *ConflictTileElement; // rax
  struct DirectUI::Element *v11; // rax
  IndividualConflictsDialogHWNDElement *v12; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  v5 = *((_DWORD *)this + 103);
  updated = a2 < v5 || a2 >= *((_DWORD *)this + 102) + v5;
  if ( updated == 1 )
  {
    v13 = 0;
    v12 = this;
    DirectUI::Element::StartDefer(this, &v13);
    updated = IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(this, a2);
    if ( updated >= 0 )
      IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile((struct DirectUI::Element **)this);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v12);
  }
  if ( updated >= 0 )
  {
    ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(this, a2);
    if ( a3 )
      v11 = (struct DirectUI::Element *)*((_QWORD *)ConflictTileElement + 26);
    else
      v11 = (struct DirectUI::Element *)*((_QWORD *)ConflictTileElement + 27);
    *a4 = v11;
  }
}
