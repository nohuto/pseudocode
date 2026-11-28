/*
 * XREFs of ?Suspend@FileSystemInterruptSource@@WBI@EAAJW4SCNSUSPENDFLAGS@@@Z @ 0x18011B530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FileSystemInterruptSource::Suspend(__int64 a1, char a2)
{
  return FileSystemInterruptSource::Suspend(a1 - 24, a2);
}
