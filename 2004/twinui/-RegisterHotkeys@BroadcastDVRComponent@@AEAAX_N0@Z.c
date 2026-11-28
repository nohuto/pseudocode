/*
 * XREFs of ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180070524
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x180035268 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180038080 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18006D7E0 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?GameDVRConfigChangedTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x180070474 (-GameDVRConfigChangedTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 * Callees:
 *     CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x180070568 (CreationThreadDispatcher--RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___.c)
 */

void __fastcall BroadcastDVRComponent::RegisterHotkeys(BroadcastDVRComponent *this, char a2, char a3)
{
  __int64 v3; // rax
  BroadcastDVRComponent *v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]
  char v6; // [rsp+29h] [rbp-Fh]

  v3 = *((_QWORD *)this + 34);
  if ( v3 )
  {
    v4 = this;
    v5 = a2;
    v6 = a3;
    CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___(v3, &v4);
  }
}
