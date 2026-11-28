/*
 * XREFs of ??_ECMergedFolderViewCB@@MEAAPEAXI@Z @ 0x1802C81E8
 * Callers:
 *     ??_ECMergedFolderViewCB@@OCA@EAAPEAXI@Z @ 0x1800F2050 (--_ECMergedFolderViewCB@@OCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x1802C8090 (--1CMergedFolderViewCB@@MEAA@XZ.c)
 */

CMergedFolderViewCB *__fastcall CMergedFolderViewCB::`vector deleting destructor'(CMergedFolderViewCB *this, char a2)
{
  CMergedFolderViewCB::~CMergedFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
