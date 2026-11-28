/*
 * XREFs of ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x1800ADBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1FileSystemInterruptSource@@MEAA@XZ @ 0x1800ADDA8 (--1FileSystemInterruptSource@@MEAA@XZ.c)
 */

FileSystemInterruptSource *__fastcall FileSystemInterruptSource::`scalar deleting destructor'(
        FileSystemInterruptSource *this,
        char a2)
{
  HANDLE ProcessHeap; // rax

  FileSystemInterruptSource::~FileSystemInterruptSource(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
