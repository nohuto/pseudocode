/*
 * XREFs of ?Suspend@FileSystemInterruptSource@@WBA@EAAJW4SCNSUSPENDFLAGS@@@Z @ 0x18011C100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FileSystemInterruptSource::Suspend(__int64 a1, char a2)
{
  return FileSystemInterruptSource::Suspend(a1 - 16, a2);
}
