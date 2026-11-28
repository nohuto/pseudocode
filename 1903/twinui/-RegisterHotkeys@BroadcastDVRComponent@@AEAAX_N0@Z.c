/*
 * XREFs of ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180051834
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180050870 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?GameDVRConfigChangedTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1800519C0 (-GameDVRConfigChangedTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180078870 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18007D7B8 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 * Callees:
 *     CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x180051878 (CreationThreadDispatcher--RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___.c)
 */

void __fastcall BroadcastDVRComponent::RegisterHotkeys(
        BroadcastDVRComponent *this,
        bool includeSecondaryKeys,
        bool forceRegistrations)
{
  CreationThreadDispatcher *ptr; // rax
  BroadcastDVRComponent *v4; // [rsp+20h] [rbp-18h] BYREF
  bool v5; // [rsp+28h] [rbp-10h]
  bool v6; // [rsp+29h] [rbp-Fh]

  ptr = this->_spDispatcher.ptr_;
  if ( ptr )
  {
    v4 = this;
    v5 = includeSecondaryKeys;
    v6 = forceRegistrations;
    CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___(
      (BroadcastDVRComponent::RegisterHotkeys::__l5::<lambda_34d51e83e27445202184f0553d7b5d6e> *)ptr,
      (unsigned int)&v4);
  }
}
