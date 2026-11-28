/*
 * XREFs of ??_GFileSystemInterruptSource@@EEAAPEAXI@Z @ 0x180094CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1FileSystemInterruptSource@@EEAA@XZ @ 0x180094D0C (--1FileSystemInterruptSource@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

FileSystemInterruptSource *__fastcall FileSystemInterruptSource::`scalar deleting destructor'(
        FileSystemInterruptSource *this,
        char a2)
{
  FileSystemInterruptSource::~FileSystemInterruptSource(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x938);
  return this;
}
