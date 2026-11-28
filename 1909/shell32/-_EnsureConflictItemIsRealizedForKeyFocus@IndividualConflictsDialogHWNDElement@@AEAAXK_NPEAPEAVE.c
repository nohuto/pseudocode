/*
 * XREFs of ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x180448540
 * Callers:
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x18044A264 (-_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@Direct.c)
 *     ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18044A4A4 (-_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18044A5C4 (-_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BAB48 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180448338 (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x180448704 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x18044B4A8 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        char a3,
        struct DirectUI::Element **a4)
{
  unsigned int v5; // ecx
  int updated; // esi
  struct IndividualConflictTileElement *ConflictTileElement; // rax
  struct DirectUI::Element *v11; // rax
  IndividualConflictsDialogHWNDElement *v12; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  v5 = *((_DWORD *)this + 103);
  if ( a2 >= v5 && a2 < *((_DWORD *)this + 102) + v5 )
    goto LABEL_6;
  v13 = 0;
  v12 = this;
  DirectUI::Element::StartDefer(this, &v13);
  updated = IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(this, a2);
  if ( updated >= 0 )
    IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile((struct DirectUI::Element **)this);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v12);
  if ( updated >= 0 )
  {
LABEL_6:
    ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(this, a2);
    if ( a3 )
      v11 = (struct DirectUI::Element *)*((_QWORD *)ConflictTileElement + 26);
    else
      v11 = (struct DirectUI::Element *)*((_QWORD *)ConflictTileElement + 27);
    *a4 = v11;
  }
}
