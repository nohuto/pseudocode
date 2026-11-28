/*
 * XREFs of ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x18046C514
 * Callers:
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x18046E31C (-_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@Direct.c)
 *     ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18046E550 (-_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18046E670 (-_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C424C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18046C2FC (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x18046C6F0 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x18046F5E4 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 *     ?s_IndexInRange@IndividualConflictsDialogHWNDElement@@CA_NKKK@Z @ 0x18046FCF8 (-s_IndexInRange@IndividualConflictsDialogHWNDElement@@CA_NKKK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        char a3,
        struct DirectUI::Element **a4)
{
  int updated; // edi
  struct IndividualConflictTileElement *ConflictTileElement; // rax
  struct DirectUI::Element *v10; // rax
  IndividualConflictsDialogHWNDElement *v11; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  if ( IndividualConflictsDialogHWNDElement::s_IndexInRange(a2, *((_DWORD *)this + 103), *((_DWORD *)this + 102)) )
    goto LABEL_5;
  v11 = this;
  v12 = 0;
  DirectUI::Element::StartDefer(this, &v12);
  updated = IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(this, a2);
  if ( updated >= 0 )
    IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile((struct DirectUI::Element **)this);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v11);
  if ( updated >= 0 )
  {
LABEL_5:
    ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(this, a2);
    if ( a3 )
      v10 = (struct DirectUI::Element *)*((_QWORD *)ConflictTileElement + 26);
    else
      v10 = (struct DirectUI::Element *)*((_QWORD *)ConflictTileElement + 27);
    *a4 = v10;
  }
}
