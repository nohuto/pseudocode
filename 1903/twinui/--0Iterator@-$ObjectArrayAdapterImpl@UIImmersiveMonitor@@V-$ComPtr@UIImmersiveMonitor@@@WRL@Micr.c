/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x180026EC0
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00___ @ 0x180026D64 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ec9e5c3622ce616cba2f09f680028545___ @ 0x18009A3F0 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_ec9e5c3622ce616cba2f09f680028545___.c)
 *     ?begin@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ @ 0x1800BE120 (-begin@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft.c)
 *     ?end@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ @ 0x1800BE148 (-end@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@.c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180026EF8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMon.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
        details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> >::Iterator *this,
        details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor> > *const adapter,
        unsigned int index)
{
  this->m_index = index;
  this->m_currentObject.ptr_ = 0LL;
  this->m_adapter = adapter;
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(this);
}
