/*
 * XREFs of ResourceStringCoAllocFormatMessage @ 0x18052BD7C
 * Callers:
 *     ?_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x1803B9894 (-_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x180445EF0 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x180448190 (-_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x180448FEC (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ResourceStringCoAllocFormatMessageVA @ 0x18052BDA0 (ResourceStringCoAllocFormatMessageVA.c)
 */

__int64 ResourceStringCoAllocFormatMessage(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+48h] [rbp+20h] BYREF

  va_start(va, a3);
  return ResourceStringCoAllocFormatMessageVA(a1, a2, a3, (__int64 *)va);
}
