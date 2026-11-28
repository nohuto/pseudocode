/*
 * XREFs of ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z @ 0x180187540
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x180080040 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180080220 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsGameManager::GetAutoGameModeFromGameConfigStore(
        IsGameManager *this,
        _GUID *gameId,
        GameConfigInfo *pConfigInfo)
{
  __int128 v4; // xmm0
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  ExecutionModel::IGameConfigStore_vtbl *v8; // rax
  HRESULT v9; // edi
  unsigned int v10; // edx
  ExecutionModel::IGameConfigStore *v12; // rcx
  AutoGameModeState v13; // edi
  HRESULT v14; // eax
  unsigned int v15; // esi
  ExecutionModel::IGameConfigStore *v16; // rcx
  __int128 v17; // xmm0
  ExecutionModel::IGameConfigStore_vtbl *v18; // rax
  __int128 v19; // xmm0
  ExecutionModel::IGameConfigStore *v20; // rcx
  __int128 v21; // xmm0
  ExecutionModel::IGameConfigStore *v22; // rcx
  ExecutionModel::IGameConfigStore *v23; // rcx
  __int128 v24; // xmm0
  ExecutionModel::IGameConfigStore_vtbl *v25; // rax
  ExecutionModel::IGameConfigStore *v26; // rcx
  __int128 v27; // xmm0
  ExecutionModel::IGameConfigStore_vtbl *v28; // rax
  __int128 v29; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int ulSize; // [rsp+80h] [rbp+40h] BYREF
  unsigned int dwValue; // [rsp+88h] [rbp+48h] BYREF
  int isOverride; // [rsp+90h] [rbp+50h] BYREF
  unsigned __int64 qwValue; // [rsp+98h] [rbp+58h] BYREF

  pConfigInfo->AutoGMCpuProfile = 0LL;
  pConfigInfo->AutoGMGpuProfile = 0;
  v4 = (__int128)*gameId;
  Myptr = this->_spGameConfigStore._Myptr;
  qwValue = 0LL;
  dwValue = 0;
  ulSize = 4;
  v8 = Myptr->__vftable;
  v29 = v4;
  v9 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned int *, unsigned int *))v8->GetGameProperty)(
         Myptr,
         &v29,
         17LL,
         &dwValue,
         &ulSize);
  if ( v9 < 0 )
  {
    v10 = 2462;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v9);
    return (unsigned int)v9;
  }
  v12 = this->_spGameConfigStore._Myptr;
  v29 = (__int128)*gameId;
  isOverride = 0;
  v13 = dwValue != 0 ? AGMState_Enabled : AGMState_Disabled;
  v14 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, int *))v12->GetGamePropertyIsUserOverride)(
          v12,
          &v29,
          17LL,
          &isOverride);
  v15 = v14;
  if ( v14 >= 0 )
  {
    if ( isOverride )
      ++v13;
    pConfigInfo->AutoGMState = v13;
    v16 = this->_spGameConfigStore._Myptr;
    v17 = (__int128)*gameId;
    ulSize = 4;
    v18 = v16->__vftable;
    v29 = v17;
    v9 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned int *, unsigned int *))v18->GetGameProperty)(
           v16,
           &v29,
           21LL,
           &dwValue,
           &ulSize);
    if ( v9 < 0 )
    {
      v10 = 2476;
      goto LABEL_3;
    }
    v19 = (__int128)*gameId;
    ulSize = 4;
    pConfigInfo->fIsAutoGMCpuShared = dwValue != 0;
    v20 = this->_spGameConfigStore._Myptr;
    v29 = v19;
    v9 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned int *, unsigned int *))v20->GetGameProperty)(
           v20,
           &v29,
           29LL,
           &dwValue,
           &ulSize);
    if ( v9 < 0 )
    {
      v10 = 2481;
      goto LABEL_3;
    }
    v21 = (__int128)*gameId;
    ulSize = 4;
    pConfigInfo->fIsAutoGMPowerProfileDisabled = dwValue != 0;
    v22 = this->_spGameConfigStore._Myptr;
    v29 = v21;
    if ( ((int (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned int *, unsigned int *))v22->GetGameProperty)(
           v22,
           &v29,
           19LL,
           &dwValue,
           &ulSize) >= 0 )
      pConfigInfo->AutoGMGpuProfile = dwValue;
    v23 = this->_spGameConfigStore._Myptr;
    v24 = (__int128)*gameId;
    ulSize = 8;
    v25 = v23->__vftable;
    v29 = v24;
    if ( ((int (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned __int64 *, unsigned int *))v25->GetGameProperty)(
           v23,
           &v29,
           18LL,
           &qwValue,
           &ulSize) >= 0 )
      pConfigInfo->AutoGMCpuProfile = qwValue;
    v26 = this->_spGameConfigStore._Myptr;
    v27 = (__int128)*gameId;
    ulSize = 4;
    v28 = v26->__vftable;
    v29 = v27;
    if ( ((int (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, unsigned int *, unsigned int *))v28->GetGameProperty)(
           v26,
           &v29,
           20LL,
           &dwValue,
           &ulSize) >= 0 )
      pConfigInfo->AutoGMCpuAlloc = dwValue;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x9A1u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v14);
    return v15;
  }
}
