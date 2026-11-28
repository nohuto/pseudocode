/*
 * XREFs of ?SuspendDevice@FileSystemInterruptSource@@W7EAAJHPEAX@Z @ 0x1800EF880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FileSystemInterruptSource::SuspendDevice(__int64 a1, int a2, void *a3)
{
  return FileSystemInterruptSource::SuspendDevice((FileSystemInterruptSource *)(a1 - 8), a2, a3);
}
