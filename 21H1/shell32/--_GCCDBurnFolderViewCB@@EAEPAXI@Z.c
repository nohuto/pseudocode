/*
 * XREFs of ??_GCCDBurnFolderViewCB@@EAEPAXI@Z @ 0x69B5E036
 * Callers:
 *     ??_ECCDBurnFolderViewCB@@GBA@AEPAXI@Z @ 0x699AE030 (--_ECCDBurnFolderViewCB@@GBA@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CCDBurnFolderViewCB@@EAE@XZ @ 0x69B5DE3E (--1CCDBurnFolderViewCB@@EAE@XZ.c)
 */

CCDBurnFolderViewCB *__thiscall CCDBurnFolderViewCB::`scalar deleting destructor'(CCDBurnFolderViewCB *this, char a2)
{
  CCDBurnFolderViewCB::~CCDBurnFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
