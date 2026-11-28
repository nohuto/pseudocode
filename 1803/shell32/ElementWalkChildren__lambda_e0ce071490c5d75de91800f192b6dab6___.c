/*
 * XREFs of ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6___ @ 0x1803D4354
 * Callers:
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z @ 0x1803DB1FC (-_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18009FCF8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x1803D4814 (--$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVEleme.c)
 *     ?SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1803D7D5C (-SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT.c)
 */

void __fastcall ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6_(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // esi
  _DWORD *Children; // r14
  _QWORD *v5; // rcx
  unsigned int v6; // ebx
  unsigned int v7; // edi
  __int64 v8; // rax
  DirectUI::Value *v9; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  v9 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v9);
  if ( Children )
  {
    while ( v3 < (*Children & 0xFFFFFFFu) )
    {
      v5 = Children + 2;
      if ( (*Children & 0x10000000) != 0 )
        v5 = (_QWORD *)*v5;
      v6 = a2[1];
      v7 = *a2;
      v8 = element_cast<IndividualConflictTileElement>(v5[v3]);
      IndividualConflictTileElement::SetConflictItemState(v8, v7, v6);
      ++v3;
    }
  }
  CValuePtr::Release(&v9);
}
