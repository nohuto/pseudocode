/*
 * XREFs of ?GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18009B890
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2dbad27d1cbd48c28fba7ea818d34463___::Run @ 0x18009B880 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2dbad27d1cbd48c28fba7ea818d34463___--Run.c)
 * Callees:
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x180022E24 (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ @ 0x180092F70 (-ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SAX_N@Z @ 0x18009B91C (-BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BroadcastDVRComponent::GameDVREnabledChangedTask(BroadcastDVRComponent *this)
{
  __int64 v2; // rdx
  BroadcastDVRComponent *v3; // rcx
  int v4; // eax
  int IsExclusiveNexusEnabledInRegistry; // eax
  _BOOL8 v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v10; // [rsp+30h] [rbp+8h] BYREF

  GameDVRTraceProvider::BroadcastDVRComponent_IsGameDVREnabled_Changed(*((_BYTE *)this + 500));
  v3 = (BroadcastDVRComponent *)*((_QWORD *)this + 37);
  if ( v3 )
  {
    LOBYTE(v2) = *((_BYTE *)this + 500);
    v4 = (*(__int64 (__fastcall **)(BroadcastDVRComponent *, __int64))(*(_QWORD *)v3 + 72LL))(v3, v2);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFC8,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v4);
  }
  if ( !*((_BYTE *)this + 500) )
  {
    *((_BYTE *)this + 476) = 0;
    v7 = BroadcastDVRComponent::ResetGameControllerFocus(v3);
    if ( v7 >= 0 )
      return;
    v8 = 4061LL;
LABEL_12:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v7);
    return;
  }
  v10 = 0;
  IsExclusiveNexusEnabledInRegistry = BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(v3, &v10);
  v6 = v10;
  if ( IsExclusiveNexusEnabledInRegistry < 0 )
    v6 = 0LL;
  *((_BYTE *)this + 476) = v6;
  v7 = BroadcastDVRComponent::ResetGameControllerFocus((BroadcastDVRComponent *)v6);
  if ( v7 < 0 )
  {
    v8 = 4055LL;
    goto LABEL_12;
  }
}
