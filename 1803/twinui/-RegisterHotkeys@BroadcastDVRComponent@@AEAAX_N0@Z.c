/*
 * XREFs of ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180093B44
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180030850 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x180031D70 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18010C330 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?GameDVRConfigChangedTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x18010CC10 (-GameDVRConfigChangedTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 * Callees:
 *     CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x180093A0C (CreationThreadDispatcher--RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___.c)
 */

void __fastcall BroadcastDVRComponent::RegisterHotkeys(BroadcastDVRComponent *this, char a2, __int64 a3)
{
  __int64 v3; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 33);
  if ( v3 )
  {
    *(_QWORD *)&v4 = this;
    BYTE8(v4) = a2;
    BYTE9(v4) = a3;
    CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___(v3, &v4, a3);
  }
}
