/*
 * XREFs of ??_GFileSystemInterruptSource@@EEAAPEAXI@Z @ 0x1800931C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1FileSystemInterruptSource@@EEAA@XZ @ 0x180093360 (--1FileSystemInterruptSource@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

FileSystemInterruptSource *__fastcall FileSystemInterruptSource::`scalar deleting destructor'(
        FileSystemInterruptSource *this,
        char a2)
{
  FileSystemInterruptSource::~FileSystemInterruptSource(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x938uLL);
  return this;
}
