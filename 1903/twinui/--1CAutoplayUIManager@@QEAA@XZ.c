/*
 * XREFs of ??1CAutoplayUIManager@@QEAA@XZ @ 0x18000D3B4
 * Callers:
 *     _dynamic_atexit_destructor_for__g_AutoplayUIManager__ @ 0x1800DE950 (_dynamic_atexit_destructor_for__g_AutoplayUIManager__.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180420910 (DPA_DestroyCallback.c)
 */

void __fastcall CAutoplayUIManager::~CAutoplayUIManager(CAutoplayUIManager *this)
{
  DeleteCriticalSection(&g_AutoplayUIManager._csUIData);
  if ( g_AutoplayUIManager._cdpaUIData.m_hdpa )
  {
    g_pfn_DPA_DestroyCallback(
      g_AutoplayUIManager._cdpaUIData.m_hdpa,
      (int (__fastcall *)(void *, void *))DPA_ReleaseCB<CAutoplayUIData>,
      0LL);
    g_AutoplayUIManager._cdpaUIData.m_hdpa = 0LL;
  }
}
