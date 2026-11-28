/*
 * XREFs of ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ @ 0x1801FC5B8
 * Callers:
 *     ??1EnterpriseChromeManager@@UEAA@XZ @ 0x1801FC1E0 (--1EnterpriseChromeManager@@UEAA@XZ.c)
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x1801FC480 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 *     ?EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ @ 0x1801FC604 (-EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall EnterpriseChromeManager::DestroyEventHooks(EnterpriseChromeManager *this)
{
  HWINEVENTHOOK__ **m_eventHooks; // rbx
  Microsoft::WRL::ComPtr<IApplicationViewCollection> *p_m_viewCollection; // rdi

  m_eventHooks = this->m_eventHooks;
  p_m_viewCollection = &this->m_viewCollection;
  while ( m_eventHooks != (HWINEVENTHOOK__ **)p_m_viewCollection )
  {
    if ( *m_eventHooks )
    {
      UnhookWinEvent(*m_eventHooks);
      *m_eventHooks = 0LL;
    }
    ++m_eventHooks;
  }
}
