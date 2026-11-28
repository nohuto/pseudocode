/*
 * XREFs of ??_GCManageLibraryTaskBase@@MAEPAXI@Z @ 0x69CA7080
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CManageLibraryTaskBase@@MAE@XZ @ 0x69CA6FF9 (--1CManageLibraryTaskBase@@MAE@XZ.c)
 */

CManageLibraryTaskBase *__thiscall CManageLibraryTaskBase::`scalar deleting destructor'(
        CManageLibraryTaskBase *this,
        char a2)
{
  CManageLibraryTaskBase::~CManageLibraryTaskBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
