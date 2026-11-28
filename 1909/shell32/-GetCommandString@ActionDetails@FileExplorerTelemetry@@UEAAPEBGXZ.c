/*
 * XREFs of ?GetCommandString@ActionDetails@FileExplorerTelemetry@@UEAAPEBGXZ @ 0x1801C4AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ @ 0x1801C3F28 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ.c)
 */

const unsigned __int16 *__fastcall FileExplorerTelemetry::ActionDetails::GetCommandString(
        FileExplorerTelemetry::ActionDetails *this)
{
  FileExplorerTelemetry::ActionDetails::EnsureDataReadyForTelemetry(this);
  return (const unsigned __int16 *)((char *)this + 12);
}
