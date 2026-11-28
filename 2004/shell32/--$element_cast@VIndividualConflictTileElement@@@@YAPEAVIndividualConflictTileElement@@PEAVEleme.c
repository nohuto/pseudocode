/*
 * XREFs of ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x180466370
 * Callers:
 *     ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6___ @ 0x180465E98 (ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6___.c)
 *     ?_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x18046BE08 (-_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z @ 0x18046C0C0 (-_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndivid.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x18046C6F0 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x18046EAA4 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall element_cast<IndividualConflictTileElement>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
           v3,
           IndividualConflictTileElement::Class) )
    {
      return a1;
    }
  }
  return v1;
}
