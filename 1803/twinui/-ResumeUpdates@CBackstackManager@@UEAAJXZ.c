/*
 * XREFs of ?ResumeUpdates@CBackstackManager@@UEAAJXZ @ 0x180104BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x1801041D0 (-EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PEAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180104B14 (-RemoveAll@-$CSimpleHashTable@PEAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@@V-$C.c)
 */

__int64 __fastcall CBackstackManager::ResumeUpdates(IUnknown **this)
{
  if ( (*((_DWORD *)this + 18))-- == 1 )
  {
    CBackstackManager::EnsureVisibleAppTimestamps(this);
    CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)(this + 14));
  }
  return 0LL;
}
