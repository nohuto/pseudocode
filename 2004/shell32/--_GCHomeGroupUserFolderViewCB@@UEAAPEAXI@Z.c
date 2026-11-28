/*
 * XREFs of ??_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z @ 0x1802A4E6C
 * Callers:
 *     ??_ECHomeGroupUserFolderViewCB@@WCA@EAAPEAXI@Z @ 0x18012FC10 (--_ECHomeGroupUserFolderViewCB@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x180106814 (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CHomeGroupUserFolderViewCB *__fastcall CHomeGroupUserFolderViewCB::`scalar deleting destructor'(
        CHomeGroupUserFolderViewCB *this,
        char a2)
{
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
