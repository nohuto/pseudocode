/*
 * XREFs of ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x180039A0C
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003A8A0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18003B2D4 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18003BE20 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_51aa2592be0fc3b9456b9cd72607b57e___::Run @ 0x1800A75B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_51aa2592be0fc3b9456b9cd72607b57e___--Run.c)
 * Callees:
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x1800399BC (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::NotifyNexusExclusivity(BroadcastDVRComponent *this)
{
  HRESULT IsExclusiveNexusEnabledInRegistry; // eax
  unsigned int v3; // edi
  char Flags; // al
  bool v5; // zf
  NTSTATUS v6; // ebx
  HRESULT v8; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  _GAMECONTROLLER_NEXUS_INFO_DATA data; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(data.Flags) = 0;
  IsExclusiveNexusEnabledInRegistry = BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(this, (bool *)&data);
  v3 = IsExclusiveNexusEnabledInRegistry;
  if ( IsExclusiveNexusEnabledInRegistry < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xF05u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      IsExclusiveNexusEnabledInRegistry);
    return v3;
  }
  Flags = data.Flags;
  if ( !LOBYTE(data.Flags) )
    goto LABEL_8;
  v5 = !this->_fIsXboxAppInFocus;
  data.Flags = 0;
  if ( !v5 )
    Flags = 0;
  if ( !Flags )
LABEL_8:
    data.Flags = 1;
  v6 = RtlPublishWnfStateData(WNF_SHEL_GAMECONTROLLER_NEXUS_INFO, 0LL, &data, 4u, 0LL);
  if ( v6 >= 0 )
    return v3;
  v8 = v6 | 0x10000000;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xF15u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v8);
  return (unsigned int)v8;
}
