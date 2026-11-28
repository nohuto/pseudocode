/*
 * XREFs of ?ResumeUpdates@CBackstackManager@@UEAAJXZ @ 0x18017A0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x180179EA0 (-EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PEAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18017A02C (-RemoveAll@-$CSimpleHashTable@PEAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@@V-$C.c)
 */

__int64 __fastcall CBackstackManager::ResumeUpdates(IUnknown **this)
{
  if ( (*((_DWORD *)this + 15))-- == 1 )
  {
    CBackstackManager::EnsureVisibleAppTimestamps(this);
    CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)(this + 12));
  }
  return 0LL;
}
