/*
 * XREFs of ??_ECFSFolderViewCB@@EAEPAXI@Z @ 0x698F39A9
 * Callers:
 *     ??_ECFSFolderViewCB@@GBA@AEPAXI@Z @ 0x699B2400 (--_ECFSFolderViewCB@@GBA@AEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1CBaseShellFolderViewCB@@MAE@XZ @ 0x698F39D7 (--1CBaseShellFolderViewCB@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CFSFolderViewCB *__thiscall CFSFolderViewCB::`vector deleting destructor'(CFSFolderViewCB *this, char a2)
{
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 10);
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
