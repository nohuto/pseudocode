/*
 * XREFs of ?GetInterruptID@FileSystemInterruptSource@@UEAAKXZ @ 0x1800DB7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FileSystemInterruptSource::GetInterruptID(FileSystemInterruptSource *this)
{
  return *((unsigned int *)this + 34);
}
