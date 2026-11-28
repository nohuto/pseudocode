/*
 * XREFs of ??_ECOtherUsersFolderViewCB@@UEAAPEAXI@Z @ 0x18034031C
 * Callers:
 *     ??_ECOtherUsersFolderViewCB@@WCA@EAAPEAXI@Z @ 0x180131700 (--_ECOtherUsersFolderViewCB@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x180106814 (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

COtherUsersFolderViewCB *__fastcall COtherUsersFolderViewCB::`vector deleting destructor'(
        COtherUsersFolderViewCB *this,
        char a2)
{
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
