/*
 * XREFs of ??1CAutoplayUIManager@@QEAA@XZ @ 0x18000D034
 * Callers:
 *     _dynamic_atexit_destructor_for__g_AutoplayUIManager__ @ 0x1800E2A10 (_dynamic_atexit_destructor_for__g_AutoplayUIManager__.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180425B00 (DPA_DestroyCallback.c)
 */

void __fastcall CAutoplayUIManager::~CAutoplayUIManager(CAutoplayUIManager *this)
{
  DeleteCriticalSection(&stru_1805D06B8);
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, DPA_ReleaseCB<CAutoplayUIData>, 0LL);
    hdpa = 0LL;
  }
}
