/*
 * XREFs of ??_GCHomeGroupUserFolderViewCB@@UAEPAXI@Z @ 0x69AD0E50
 * Callers:
 *     ??_ECHomeGroupUserFolderViewCB@@WBA@AEPAXI@Z @ 0x699AC130 (--_ECHomeGroupUserFolderViewCB@@WBA@AEPAXI@Z.c)
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MAE@XZ @ 0x698F39D7 (--1CBaseShellFolderViewCB@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CHomeGroupUserFolderViewCB *__thiscall CHomeGroupUserFolderViewCB::`scalar deleting destructor'(
        CHomeGroupUserFolderViewCB *this,
        char a2)
{
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
