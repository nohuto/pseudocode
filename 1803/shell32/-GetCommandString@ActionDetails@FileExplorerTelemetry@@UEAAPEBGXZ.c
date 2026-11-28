/*
 * XREFs of ?GetCommandString@ActionDetails@FileExplorerTelemetry@@UEAAPEBGXZ @ 0x18017D660
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ @ 0x18017C8A0 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ.c)
 */

const unsigned __int16 *__fastcall FileExplorerTelemetry::ActionDetails::GetCommandString(
        FileExplorerTelemetry::ActionDetails *this)
{
  FileExplorerTelemetry::ActionDetails::EnsureDataReadyForTelemetry(this);
  return (const unsigned __int16 *)((char *)this + 12);
}
