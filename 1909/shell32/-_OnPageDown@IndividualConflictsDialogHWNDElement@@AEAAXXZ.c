/*
 * XREFs of ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18044A4A4
 * Callers:
 *     ?_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x18044A1E8 (-_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x180448540 (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x180448704 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_OnPageDown(DirectUI::BaseScrollViewer **this)
{
  int YOffset; // eax
  unsigned int v3; // r9d
  int v4; // r8d
  int v5; // r10d
  int v6; // r10d
  char v7; // bl
  struct IndividualConflictTileElement *ConflictTileElement; // rax
  __int64 v9; // rcx
  unsigned int v10; // eax
  char v11; // r8
  unsigned int v12; // ebx
  struct DirectUI::Element *v13; // [rsp+30h] [rbp+8h] BYREF

  YOffset = DirectUI::BaseScrollViewer::GetYOffset(this[41]);
  v3 = *((_DWORD *)this + 108);
  v4 = v3 * *((_DWORD *)this + 105);
  if ( v4 < YOffset || (v5 = *((_DWORD *)this + 109), v3 + v4 > v5 + YOffset) || (v6 = v5 - v3, YOffset + v6 - v4 < v3) )
  {
    v10 = v4 + *((_DWORD *)this + 109);
    v11 = *((_BYTE *)this + 424);
    v12 = v10 / v3;
    if ( v10 / v3 >= *((_DWORD *)this + 100) - 1 )
      v12 = *((_DWORD *)this + 100) - 1;
    v13 = 0LL;
    IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(
      (IndividualConflictsDialogHWNDElement *)this,
      v12,
      v11,
      &v13);
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v13 + 168LL))(v13);
    DirectUI::BaseScrollViewer::SetYOffset(this[41], *((_DWORD *)this + 108) * (v12 + 1) - *((_DWORD *)this + 109));
  }
  else
  {
    v7 = *((_BYTE *)this + 424);
    ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
                            (IndividualConflictsDialogHWNDElement *)this,
                            (v6 + YOffset) / v3);
    if ( v7 )
      v9 = *((_QWORD *)ConflictTileElement + 26);
    else
      v9 = *((_QWORD *)ConflictTileElement + 27);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 168LL))(v9);
  }
}
