/*
 * XREFs of ?GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180009550
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2dbad27d1cbd48c28fba7ea818d34463___::Run @ 0x180009540 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2dbad27d1cbd48c28fba7ea818d34463___--Run.c)
 * Callees:
 *     ?ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ @ 0x1800095DC (-ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SAX_N@Z @ 0x180009628 (-BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SAX_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x1800571E8 (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BroadcastDVRComponent::GameDVREnabledChangedTask(BroadcastDVRComponent *this)
{
  _BOOL8 v2; // rdx
  IIsGameManager *ptr; // rcx
  HRESULT v4; // eax
  int IsExclusiveNexusEnabledInRegistry; // eax
  _BOOL8 v6; // rcx
  HRESULT v7; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool fIsExclusiveNexusEnabled; // [rsp+30h] [rbp+8h] BYREF

  GameDVRTraceProvider::BroadcastDVRComponent_IsGameDVREnabled_Changed(this->_fGameDVREnabled);
  ptr = this->_spIsGameManager.ptr_;
  if ( ptr )
  {
    LOBYTE(v2) = this->_fGameDVREnabled;
    v4 = ptr->SetGameDvrEnabledProperty(ptr, v2);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x10D5u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v4);
  }
  if ( !this->_fGameDVREnabled )
  {
    this->_fNexusExclusivedToGameBarEnabled = 0;
    v7 = BroadcastDVRComponent::ResetGameControllerFocus((BroadcastDVRComponent *)ptr);
    if ( v7 >= 0 )
      return;
    v8 = 4330;
LABEL_12:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v8,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v7);
    return;
  }
  fIsExclusiveNexusEnabled = 0;
  IsExclusiveNexusEnabledInRegistry = BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(
                                        (BroadcastDVRComponent *)ptr,
                                        &fIsExclusiveNexusEnabled);
  v6 = fIsExclusiveNexusEnabled;
  if ( IsExclusiveNexusEnabledInRegistry < 0 )
    v6 = 0LL;
  this->_fNexusExclusivedToGameBarEnabled = v6;
  v7 = BroadcastDVRComponent::ResetGameControllerFocus((BroadcastDVRComponent *)v6);
  if ( v7 < 0 )
  {
    v8 = 4324;
    goto LABEL_12;
  }
}
