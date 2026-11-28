/*
 * XREFs of ??_ECLayoutFolderCB@@MAEPAXI@Z @ 0x69B134D7
 * Callers:
 *     ??_ECLayoutFolderCB@@OBA@AEPAXI@Z @ 0x699ACE60 (--_ECLayoutFolderCB@@OBA@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CLayoutFolderCB@@MAE@XZ @ 0x69B13435 (--1CLayoutFolderCB@@MAE@XZ.c)
 */

CLayoutFolderCB *__thiscall CLayoutFolderCB::`vector deleting destructor'(CLayoutFolderCB *this, char a2)
{
  CLayoutFolderCB::~CLayoutFolderCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
