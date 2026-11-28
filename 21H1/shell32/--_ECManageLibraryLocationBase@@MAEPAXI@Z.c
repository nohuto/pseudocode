/*
 * XREFs of ??_ECManageLibraryLocationBase@@MAEPAXI@Z @ 0x69BFC450
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CManageLibraryLocationBase@@MAE@XZ @ 0x69BFC304 (--1CManageLibraryLocationBase@@MAE@XZ.c)
 */

CManageLibraryLocationBase *__thiscall CManageLibraryLocationBase::`vector deleting destructor'(
        CManageLibraryLocationBase *this,
        char a2)
{
  CManageLibraryLocationBase::~CManageLibraryLocationBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
