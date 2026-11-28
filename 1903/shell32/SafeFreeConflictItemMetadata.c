/*
 * XREFs of SafeFreeConflictItemMetadata @ 0x1803BA1B4
 * Callers:
 *     ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x1803B3D70 (-GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT.c)
 *     ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z @ 0x1803B5640 (-RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellI.c)
 *     _lambda_b58d62b864e72857b17808d9a636c840_::operator() @ 0x180443450 (_lambda_b58d62b864e72857b17808d9a636c840_--operator().c)
 *     ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z @ 0x18044ADB0 (-_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z.c)
 * Callees:
 *     <none>
 */

void *__fastcall SafeFreeConflictItemMetadata(LPVOID *a1)
{
  CoTaskMemFree(a1[2]);
  CoTaskMemFree(a1[3]);
  return memset_0(a1, 0, 0x28uLL);
}
