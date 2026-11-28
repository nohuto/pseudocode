/*
 * XREFs of ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ @ 0x18017A92C
 * Callers:
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18017A53C (-RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18017A644 (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x18017A790 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 * Callees:
 *     DPA_Create @ 0x1800489A0 (DPA_Create.c)
 */

__int64 __fastcall CAutoplayUIManager::_EnsureDPA(CAutoplayUIManager *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !g_AutoplayUIManager._cdpaUIData.m_hdpa )
  {
    g_AutoplayUIManager._cdpaUIData.m_hdpa = g_pfn_DPA_Create(4);
    if ( !g_AutoplayUIManager._cdpaUIData.m_hdpa )
      return (unsigned int)-2147024882;
  }
  return v1;
}
