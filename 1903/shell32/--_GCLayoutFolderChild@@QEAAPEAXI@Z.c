/*
 * XREFs of ??_GCLayoutFolderChild@@QEAAPEAXI@Z @ 0x1802C72B8
 * Callers:
 *     ??$DPA_DeleteCB@VCLayoutFolderChild@@@@YAHPEAVCLayoutFolderChild@@PEAX@Z @ 0x1802C6D20 (--$DPA_DeleteCB@VCLayoutFolderChild@@@@YAHPEAVCLayoutFolderChild@@PEAX@Z.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x1802C98E0 (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CLayoutFolderChild *__fastcall CLayoutFolderChild::`scalar deleting destructor'(CLayoutFolderChild *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this);
  operator delete(this);
  return this;
}
