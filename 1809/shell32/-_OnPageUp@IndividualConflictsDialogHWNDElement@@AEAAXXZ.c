/*
 * XREFs of ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804499A0
 * Callers:
 *     ?_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1804495C4 (-_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804478EC (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x180447ABC (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_OnPageUp(DirectUI::BaseScrollViewer **this)
{
  int YOffset; // eax
  unsigned int v3; // r10d
  int v4; // r9d
  char v5; // bl
  struct IndividualConflictTileElement *ConflictTileElement; // rax
  __int64 v7; // rcx
  unsigned int v8; // ecx
  unsigned int v9; // ebx
  char v10; // r8
  struct DirectUI::Element *v11; // [rsp+30h] [rbp+8h] BYREF

  YOffset = DirectUI::BaseScrollViewer::GetYOffset(this[41]);
  v3 = *((_DWORD *)this + 108);
  v4 = v3 * *((_DWORD *)this + 105);
  if ( v4 < YOffset || v3 + v4 > YOffset + *((_DWORD *)this + 109) || v4 - YOffset < v3 )
  {
    v8 = *((_DWORD *)this + 109);
    if ( v4 > v8 )
      v9 = (v4 + v3 - v8 - 1) / v3;
    else
      v9 = 0;
    v10 = *((_BYTE *)this + 424);
    v11 = 0LL;
    IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(
      (IndividualConflictsDialogHWNDElement *)this,
      v9,
      v10,
      &v11);
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v11 + 168LL))(v11);
    DirectUI::BaseScrollViewer::SetYOffset(this[41], v9 * *((_DWORD *)this + 108));
  }
  else
  {
    v5 = *((_BYTE *)this + 424);
    ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
                            (IndividualConflictsDialogHWNDElement *)this,
                            (YOffset + v3 - 1) / v3);
    if ( v5 )
      v7 = *((_QWORD *)ConflictTileElement + 26);
    else
      v7 = *((_QWORD *)ConflictTileElement + 27);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 168LL))(v7);
  }
}
