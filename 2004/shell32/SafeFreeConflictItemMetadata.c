/*
 * XREFs of SafeFreeConflictItemMetadata @ 0x1803EF848
 * Callers:
 *     ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x1803E90B0 (-GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT.c)
 *     ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z @ 0x1803EAA60 (-RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellI.c)
 *     _lambda_9a59af4297a7dc95661e0c9e65ab4802_::operator() @ 0x180466B60 (_lambda_9a59af4297a7dc95661e0c9e65ab4802_--operator().c)
 *     ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z @ 0x18046E82C (-_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeFreeConflictItemMetadata(__int64 a1)
{
  __int64 result; // rax

  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  result = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
