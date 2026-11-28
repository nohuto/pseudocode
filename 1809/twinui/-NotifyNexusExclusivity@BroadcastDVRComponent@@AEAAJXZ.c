/*
 * XREFs of ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x180020C14
 * Callers:
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001F7D0 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003D160 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18003F6E8 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_51aa2592be0fc3b9456b9cd72607b57e___::Run @ 0x1800937C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_51aa2592be0fc3b9456b9cd72607b57e___--Run.c)
 * Callees:
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x180022E24 (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::NotifyNexusExclusivity(BroadcastDVRComponent *this)
{
  int IsExclusiveNexusEnabledInRegistry; // eax
  unsigned int v3; // edi
  char v4; // al
  bool v5; // zf
  int v6; // eax
  NTSTATUS v7; // ebx
  int v9; // ebx
  int ExplicitScope; // [rsp+20h] [rbp-18h]
  int ExplicitScopea; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Buffer; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(Buffer) = 0;
  IsExclusiveNexusEnabledInRegistry = BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(this, (bool *)&Buffer);
  v3 = IsExclusiveNexusEnabledInRegistry;
  if ( IsExclusiveNexusEnabledInRegistry < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10E2,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)IsExclusiveNexusEnabledInRegistry,
      ExplicitScope);
    return v3;
  }
  v4 = Buffer;
  if ( !(_BYTE)Buffer )
    goto LABEL_8;
  if ( *((_BYTE *)this + 477) )
    v4 = 0;
  v5 = v4 == 0;
  v6 = 0;
  if ( v5 )
LABEL_8:
    v6 = 1;
  Buffer = v6;
  v7 = RtlPublishWnfStateData(WNF_SHEL_GAMECONTROLLER_NEXUS_INFO, 0LL, &Buffer, 4u, 0LL);
  if ( v7 >= 0 )
    return v3;
  v9 = v7 | 0x10000000;
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10F2,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v9,
      ExplicitScopea);
  return (unsigned int)v9;
}
