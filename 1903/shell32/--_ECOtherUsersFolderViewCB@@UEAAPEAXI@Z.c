/*
 * XREFs of ??_ECOtherUsersFolderViewCB@@UEAAPEAXI@Z @ 0x18030E18C
 * Callers:
 *     ??_ECOtherUsersFolderViewCB@@WCA@EAAPEAXI@Z @ 0x18011E6A0 (--_ECOtherUsersFolderViewCB@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1800F9C1C (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

COtherUsersFolderViewCB *__fastcall COtherUsersFolderViewCB::`vector deleting destructor'(
        COtherUsersFolderViewCB *this,
        char a2)
{
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
