/*
 * XREFs of ?SetInterruptID@FileSystemInterruptSource@@UEAAXK@Z @ 0x1800CEC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FileSystemInterruptSource::SetInterruptID(FileSystemInterruptSource *this, int a2)
{
  *((_DWORD *)this + 34) = a2;
}
