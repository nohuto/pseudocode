/*
 * XREFs of ?Suspend@FileSystemInterruptSource@@W7EAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1800EF870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FileSystemInterruptSource::Suspend(__int64 a1, char a2)
{
  return FileSystemInterruptSource::Suspend(a1 - 8, a2);
}
