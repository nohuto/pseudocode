/*
 * XREFs of ??_GCMergedFolderViewCB@@MAEPAXI@Z @ 0x69B6248F
 * Callers:
 *     ??_ECMergedFolderViewCB@@OBA@AEPAXI@Z @ 0x699AE580 (--_ECMergedFolderViewCB@@OBA@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CMergedFolderViewCB@@MAE@XZ @ 0x69B6223A (--1CMergedFolderViewCB@@MAE@XZ.c)
 */

CMergedFolderViewCB *__thiscall CMergedFolderViewCB::`scalar deleting destructor'(CMergedFolderViewCB *this, char a2)
{
  CMergedFolderViewCB::~CMergedFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
