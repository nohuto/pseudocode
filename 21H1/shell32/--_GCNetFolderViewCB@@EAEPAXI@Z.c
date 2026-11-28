/*
 * XREFs of ??_GCNetFolderViewCB@@EAEPAXI@Z @ 0x69C60947
 * Callers:
 *     ??_ECNetFolderViewCB@@GBA@AEPAXI@Z @ 0x699B3010 (--_ECNetFolderViewCB@@GBA@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CNetFolderViewCB@@EAE@XZ @ 0x69C608D4 (--1CNetFolderViewCB@@EAE@XZ.c)
 */

CNetFolderViewCB *__thiscall CNetFolderViewCB::`scalar deleting destructor'(CNetFolderViewCB *this, char a2)
{
  CNetFolderViewCB::~CNetFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
