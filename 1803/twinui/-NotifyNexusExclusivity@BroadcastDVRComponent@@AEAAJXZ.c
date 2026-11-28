/*
 * XREFs of ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x18010EE64
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180030850 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x180031D70 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_51aa2592be0fc3b9456b9cd72607b57e___::Run @ 0x1801114C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_51aa2592be0fc3b9456b9cd72607b57e___--Run.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801122C0 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x18010E58C (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::NotifyNexusExclusivity(BroadcastDVRComponent *this)
{
  int IsExclusiveNexusEnabledInRegistry; // eax
  unsigned int v3; // edi
  char v5; // al
  bool v6; // zf
  int v7; // eax
  NTSTATUS v8; // ebx
  int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Buffer; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(Buffer) = 0;
  IsExclusiveNexusEnabledInRegistry = BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(this, (bool *)&Buffer);
  v3 = IsExclusiveNexusEnabledInRegistry;
  if ( IsExclusiveNexusEnabledInRegistry < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4116LL,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)IsExclusiveNexusEnabledInRegistry);
    return v3;
  }
  v5 = Buffer;
  if ( !(_BYTE)Buffer )
    goto LABEL_8;
  if ( *((_BYTE *)this + 445) )
    v5 = 0;
  v6 = v5 == 0;
  v7 = 0;
  if ( v6 )
LABEL_8:
    v7 = 1;
  Buffer = v7;
  v8 = RtlPublishWnfStateData(WNF_SHEL_GAMECONTROLLER_NEXUS_INFO, 0LL, &Buffer, 4u, 0LL);
  if ( v8 >= 0 )
    return v3;
  v9 = v8 | 0x10000000;
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4132LL,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
