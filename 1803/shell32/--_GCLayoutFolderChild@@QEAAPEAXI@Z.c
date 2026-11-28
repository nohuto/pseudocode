/*
 * XREFs of ??_GCLayoutFolderChild@@QEAAPEAXI@Z @ 0x180268CCC
 * Callers:
 *     ??$DPA_DeleteCB@VCRecycleBinData@@@@YAHPEAVCRecycleBinData@@PEAX@Z @ 0x1802687C0 (--$DPA_DeleteCB@VCRecycleBinData@@@@YAHPEAVCRecycleBinData@@PEAX@Z.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x18026B024 (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 *     ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ @ 0x1803E4824 (-_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

CLayoutFolderChild *__fastcall CLayoutFolderChild::`scalar deleting destructor'(CLayoutFolderChild *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this);
  CZeroInitNew::operator delete(this);
  return this;
}
