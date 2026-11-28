/*
 * XREFs of ?Release@CAutoplayUIData@@QEAAKXZ @ 0x18017A508
 * Callers:
 *     ??$DPA_ReleaseCB@VCAutoplayUIData@@@@YAHPEAVCAutoplayUIData@@PEAX@Z @ 0x18017A340 (--$DPA_ReleaseCB@VCAutoplayUIData@@@@YAHPEAVCAutoplayUIData@@PEAX@Z.c)
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18017A53C (-RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18017A644 (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x18017A790 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 *     ?_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z @ 0x18017A96C (-_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z.c)
 * Callees:
 *     ??_GCAutoplayUIData@@EEAAPEAXI@Z @ 0x18017A3A0 (--_GCAutoplayUIData@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoplayUIData::Release(CAutoplayUIData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v1 && this )
    CAutoplayUIData::`scalar deleting destructor'(this, 1);
  return v1;
}
