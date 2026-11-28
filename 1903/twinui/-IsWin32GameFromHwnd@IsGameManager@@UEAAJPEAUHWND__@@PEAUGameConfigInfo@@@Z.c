/*
 * XREFs of ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x180080040
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString@Internal@Windows@@@Z @ 0x18007FF84 (-CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString.c)
 *     ?CheckIsExplorer@IsGameManager@@AEAAJKPEA_N@Z @ 0x180080364 (-CheckIsExplorer@IsGameManager@@AEAAJKPEA_N@Z.c)
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z @ 0x18008042C (-EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x180084958 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z @ 0x180187540 (-GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z.c)
 *     ?UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z @ 0x18018AD5C (-UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z.c)
 *     ?UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z @ 0x18018AE54 (-UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
HRESULT __fastcall IsGameManager::IsWin32GameFromHwnd(IsGameManager *this, HWND hWnd, GameConfigInfo *pConfigInfo)
{
  HRESULT v6; // eax
  HRESULT result; // eax
  int v8; // eax
  __int128 v9; // xmm6
  int v10; // esi
  ExecutionModel::IGameConfigStore *Myptr; // r10
  HRESULT v12; // eax
  HRESULT v13; // r14d
  __int64 v14; // rax
  HRESULT updated; // eax
  HRESULT v16; // eax
  unsigned int dwValue; // [rsp+48h] [rbp-19h] BYREF
  DWORD pid; // [rsp+4Ch] [rbp-15h] BYREF
  _BYTE gameId[40]; // [rsp+50h] [rbp-11h] OVERLAPPED BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  pid = 0;
  *(_DWORD *)gameId = 0;
  *(_GUID *)&gameId[8] = ExecutionModel::GameId::Invalid;
  v6 = IsGameManager::EvaluateUseExperimentalKGL(this, 0LL);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x119u, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v6);
  *(_WORD *)&pConfigInfo->fIsGame = 0;
  pConfigInfo->fIsExplorer = 0;
  GetWindowThreadProcessId(hWnd, &pid);
  result = IsGameManager::CheckIsExplorer(this, pid, &pConfigInfo->fIsExplorer);
  if ( result >= 0 )
  {
    if ( pConfigInfo->fIsExplorer )
      return 0;
    v8 = IsGameManager::CheckGameConfigStoreForIsGameFromProcessId(
           this,
           pid,
           &pConfigInfo->fIsGame,
           &pConfigInfo->fIsRestricted,
           (unsigned int *)gameId,
           (_GUID *)&gameId[8],
           &pConfigInfo->presenceId);
    v9 = *(_OWORD *)&gameId[8];
    v10 = v8;
    if ( v8 >= 0 )
    {
      Myptr = this->_spGameConfigStore._Myptr;
      *(_DWORD *)gameId = 0;
      v12 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _BYTE *, __int64, _BYTE *, int))Myptr->SetGameProperty)(
              Myptr,
              &gameId[8],
              14LL,
              gameId,
              4);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x135u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v12);
        return v13;
      }
    }
    else
    {
      *(_GUID *)&gameId[24] = ExecutionModel::GameId::Invalid;
      if ( IsGameManager::CheckKGLForIsGameFromProcessId(
             this,
             pid,
             (_GUID *)&gameId[8],
             *(unsigned int *)gameId,
             (bool *)&dwValue,
             &pConfigInfo->presenceId,
             (_GUID *)&gameId[24]) >= 0 )
      {
        v10 = 0;
        pConfigInfo->fIsGame = dwValue;
        v14 = *(_QWORD *)&gameId[24] - *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1;
        if ( *(_QWORD *)&gameId[24] == *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1 )
          v14 = *(_QWORD *)&gameId[32] - *(_QWORD *)ExecutionModel::GameId::Invalid.Data4;
        if ( !v14 )
          goto LABEL_17;
        v9 = *(_OWORD *)&gameId[24];
      }
      if ( v10 < 0 )
      {
LABEL_8:
        pConfigInfo->fIsGame = 0;
        return 0;
      }
    }
LABEL_17:
    if ( pConfigInfo->fIsGame )
    {
      *(_OWORD *)&gameId[8] = v9;
      IsGameManager::GetAutoGameModeFromGameConfigStore(this, (_GUID *)&gameId[8], pConfigInfo);
      *(_OWORD *)&gameId[8] = v9;
      updated = IsGameManager::UpdateGameFullPathInGameConfigStore(this, pid, (_GUID *)&gameId[8]);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x158u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          updated);
      *(_OWORD *)&gameId[8] = v9;
      v16 = IsGameManager::UpdateGameLastRunTime(this, (_GUID *)&gameId[8]);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x15Bu,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v16);
    }
    if ( v10 >= 0 )
      return 0;
    goto LABEL_8;
  }
  return result;
}
