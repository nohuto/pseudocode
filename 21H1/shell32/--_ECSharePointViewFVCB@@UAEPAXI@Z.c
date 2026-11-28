/*
 * XREFs of ??_ECSharePointViewFVCB@@UAEPAXI@Z @ 0x69B48B34
 * Callers:
 *     ??_ECOtherUsersFolderViewCB@@WBA@AEPAXI@Z @ 0x699ADBB0 (--_ECOtherUsersFolderViewCB@@WBA@AEPAXI@Z.c)
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MAE@XZ @ 0x698F39D7 (--1CBaseShellFolderViewCB@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CSharePointViewFVCB *__thiscall CSharePointViewFVCB::`vector deleting destructor'(CSharePointViewFVCB *this, char a2)
{
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
