/*
 * XREFs of ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x18015D480
 * Callers:
 *     ?GetFromIdentity@CImmersiveMonitorManager@@EEAAJKPEAPEAUIImmersiveMonitor@@@Z @ 0x1802E2E20 (-GetFromIdentity@CImmersiveMonitorManager@@EEAAJKPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAUIImmersiveMonitor@@PEAPEAU3@@Z @ 0x1802E2F40 (-GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAU.c)
 *     ?QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z @ 0x1802E34D0 (-QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     DPA_EnumCallback @ 0x180063C10 (DPA_EnumCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::_FindImmersiveMonitor(
        CImmersiveMonitorManager *this,
        CImmersiveMonitorManager::FindMonitorHow how,
        void *const pFindData,
        const _GUID *riid,
        void **ppMonitor)
{
  CImmersiveMonitorManager::FindMonitorData findData; // [rsp+20h] [rbp-28h] BYREF

  findData._pMonitorInfo = 0LL;
  findData._how = how;
  findData._pFindData = pFindData;
  *ppMonitor = 0LL;
  DPA_EnumCallback(
    this->_dpaMonitorInfo.m_hdpa,
    (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_FindMonitorCallback,
    &findData);
  if ( findData._pMonitorInfo )
    return ((__int64 (__fastcall *)(IImmersiveMonitorInternal *, const _GUID *, void **))findData._pMonitorInfo->_spMonitor.ptr_->QueryInterface)(
             findData._pMonitorInfo->_spMonitor.ptr_,
             riid,
             ppMonitor);
  else
    return 2147943568LL;
}
