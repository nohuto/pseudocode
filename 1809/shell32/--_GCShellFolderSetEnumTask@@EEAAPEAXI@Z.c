/*
 * XREFs of ??_GCShellFolderSetEnumTask@@EEAAPEAXI@Z @ 0x18009C9D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x18009CA08 (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 */

CShellFolderSetEnumTask *__fastcall CShellFolderSetEnumTask::`scalar deleting destructor'(
        CShellFolderSetEnumTask *this,
        char a2)
{
  CShellFolderSetEnumTask::~CShellFolderSetEnumTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
