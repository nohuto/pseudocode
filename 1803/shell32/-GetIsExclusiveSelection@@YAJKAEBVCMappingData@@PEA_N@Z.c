/*
 * XREFs of ?GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z @ 0x1803D63B0
 * Callers:
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z @ 0x1803D9AD0 (-_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndivid.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1803DBFF8 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 * Callees:
 *     ?Map@CMappingData@@QEBAJKPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x1803D6860 (-Map@CMappingData@@QEBAJKPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z.c)
 */

__int64 __fastcall GetIsExclusiveSelection(unsigned int a1, const struct CMappingData *this, bool *a3)
{
  __int64 result; // rax
  bool *v4; // r9
  char v5; // [rsp+40h] [rbp+18h] BYREF
  int v6; // [rsp+44h] [rbp+1Ch]

  result = 0LL;
  *a3 = 0;
  if ( a1 != -1 )
  {
    result = CMappingData::Map(this, a1, (struct INDIVIDUAL_CONFLICT_MAPPING_DATA *)&v5);
    if ( (int)result >= 0 )
      *v4 = v6 != 0;
  }
  return result;
}
