/*
 * XREFs of ??_GCRecycleBinData@@QEAAPEAXI@Z @ 0x18045362C
 * Callers:
 *     ??$DPA_DeleteCB@VCRecycleBinData@@@@YAHPEAVCRecycleBinData@@PEAX@Z @ 0x180453480 (--$DPA_DeleteCB@VCRecycleBinData@@@@YAHPEAVCRecycleBinData@@PEAX@Z.c)
 *     ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ @ 0x180453CB8 (-_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CRecycleBinData *__fastcall CRecycleBinData::`scalar deleting destructor'(CRecycleBinData *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this);
  operator delete(this);
  return this;
}
