/*
 * XREFs of ??_ECShellFolderSetEnumTask@@EAEPAXI@Z @ 0x698D5930
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShellFolderSetEnumTask@@EAE@XZ @ 0x698D5954 (--1CShellFolderSetEnumTask@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CShellFolderSetEnumTask *__thiscall CShellFolderSetEnumTask::`vector deleting destructor'(
        CShellFolderSetEnumTask *this,
        char a2)
{
  CShellFolderSetEnumTask::~CShellFolderSetEnumTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
