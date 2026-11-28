/*
 * XREFs of ??_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z @ 0x1802765F8
 * Callers:
 *     ??_ECHomeGroupUserFolderViewCB@@WCA@EAAPEAXI@Z @ 0x18011BFB0 (--_ECHomeGroupUserFolderViewCB@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1800F982C (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CHomeGroupUserFolderViewCB *__fastcall CHomeGroupUserFolderViewCB::`scalar deleting destructor'(
        CHomeGroupUserFolderViewCB *this,
        char a2)
{
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
