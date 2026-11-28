/*
 * XREFs of ??_ECShellDriveProps@@UAEPAXI@Z @ 0x69AD9EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CShellDriveProps@@UAE@XZ @ 0x69AD9BDD (--1CShellDriveProps@@UAE@XZ.c)
 */

CShellDriveProps *__thiscall CShellDriveProps::`vector deleting destructor'(CShellDriveProps *this, char a2)
{
  CShellDriveProps::~CShellDriveProps(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
