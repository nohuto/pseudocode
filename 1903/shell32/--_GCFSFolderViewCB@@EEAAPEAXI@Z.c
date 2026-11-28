/*
 * XREFs of ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x1800F9BD4
 * Callers:
 *     ??_ECFSFolderViewCB@@GCA@EAAPEAXI@Z @ 0x180123060 (--_ECFSFolderViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1800F9C1C (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CFSFolderViewCB *__fastcall CFSFolderViewCB::`scalar deleting destructor'(CFSFolderViewCB *this, char a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 10);
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x60uLL);
  return this;
}
