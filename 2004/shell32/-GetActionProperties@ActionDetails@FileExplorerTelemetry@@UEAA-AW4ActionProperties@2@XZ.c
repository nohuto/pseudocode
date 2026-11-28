/*
 * XREFs of ?GetActionProperties@ActionDetails@FileExplorerTelemetry@@UEAA?AW4ActionProperties@2@XZ @ 0x1801E6CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ @ 0x1801E65B8 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ.c)
 */

__int64 __fastcall FileExplorerTelemetry::ActionDetails::GetActionProperties(unsigned int *a1)
{
  FileExplorerTelemetry::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetry::ActionDetails *)a1);
  return a1[2];
}
