/*
 * XREFs of ??_ECMergedFolderViewCB@@MEAAPEAXI@Z @ 0x18032B734
 * Callers:
 *     ??_ECMergedFolderViewCB@@OCA@EAAPEAXI@Z @ 0x18011E4A0 (--_ECMergedFolderViewCB@@OCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x18032B5A4 (--1CMergedFolderViewCB@@MEAA@XZ.c)
 */

CMergedFolderViewCB *__fastcall CMergedFolderViewCB::`vector deleting destructor'(CMergedFolderViewCB *this, char a2)
{
  CMergedFolderViewCB::~CMergedFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
