/*
 * XREFs of ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x180447ABC
 * Callers:
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x1804450D8 (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180445668 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_.c)
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x1804459C4 (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFL.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804478EC (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x180449640 (-_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@Direct.c)
 *     ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180449880 (-_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804499A0 (-_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800CA34C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x180441BB0 (--$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVEleme.c)
 */

struct IndividualConflictTileElement *__fastcall IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2)
{
  unsigned int v2; // r9d
  __int64 v3; // rbx
  int v4; // edx
  int v5; // edi
  __int64 v6; // rcx
  _DWORD *Children; // rax
  _QWORD *v8; // rcx
  DirectUI::Value *v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 103);
  v3 = 0LL;
  if ( a2 >= v2 && a2 < v2 + *((_DWORD *)this + 102) )
  {
    v4 = a2 - v2;
    goto LABEL_8;
  }
  if ( a2 != *((_DWORD *)this + 105) )
    return (struct IndividualConflictTileElement *)v3;
  if ( *((_DWORD *)this + 107) != 1 )
  {
    v4 = *((_DWORD *)this + 102);
LABEL_8:
    v5 = v4 + 1;
    if ( v4 == -2 )
      return (struct IndividualConflictTileElement *)v3;
    goto LABEL_9;
  }
  v5 = 0;
LABEL_9:
  v6 = *((_QWORD *)this + 44);
  v10 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(v6, &v10);
  if ( Children )
  {
    v8 = Children + 2;
    if ( (*Children & 0x10000000) != 0 )
      v8 = (_QWORD *)*v8;
    v3 = element_cast<IndividualConflictTileElement>(v8[v5]);
  }
  CValuePtr::Release(&v10);
  return (struct IndividualConflictTileElement *)v3;
}
