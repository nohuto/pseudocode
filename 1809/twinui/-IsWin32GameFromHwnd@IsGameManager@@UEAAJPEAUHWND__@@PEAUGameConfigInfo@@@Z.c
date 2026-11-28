/*
 * XREFs of ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18003CD60
 * Callers:
 *     <none>
 * Callees:
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z @ 0x180023C68 (-EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString@Internal@Windows@@@Z @ 0x18003CCA4 (-CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString.c)
 *     ?CheckIsExplorer@IsGameManager@@AEAAJKPEA_N@Z @ 0x18007DB70 (-CheckIsExplorer@IsGameManager@@AEAAJKPEA_N@Z.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x18007E98C (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z @ 0x18016B1FC (-GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z.c)
 *     ?UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z @ 0x18016CF0C (-UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z.c)
 *     ?UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z @ 0x18016D004 (-UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall IsGameManager::IsWin32GameFromHwnd(IsGameManager *this, HWND hWnd, struct GameConfigInfo *a3)
{
  int v6; // eax
  __int64 result; // rax
  int v8; // eax
  struct _GUID v9; // xmm6
  int v10; // esi
  __int64 v11; // r10
  int v12; // eax
  unsigned int v13; // r14d
  __int64 v14; // rax
  int updated; // eax
  int v16; // eax
  bool v17[4]; // [rsp+48h] [rbp-19h] BYREF
  DWORD dwProcessId; // [rsp+4Ch] [rbp-15h] BYREF
  unsigned int v19; // [rsp+50h] [rbp-11h] BYREF
  struct _GUID v20; // [rsp+58h] [rbp-9h] BYREF
  struct _GUID v21; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  dwProcessId = 0;
  v19 = 0;
  v20 = (struct _GUID)xmmword_1804A7E30;
  v6 = IsGameManager::EvaluateUseExperimentalKGL(this, 0LL);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x118,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v6);
  *(_WORD *)a3 = 0;
  *((_BYTE *)a3 + 2) = 0;
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  result = IsGameManager::CheckIsExplorer(this, dwProcessId, (bool *)a3 + 2);
  if ( (int)result >= 0 )
  {
    if ( *((_BYTE *)a3 + 2) )
      return 0LL;
    v8 = IsGameManager::CheckGameConfigStoreForIsGameFromProcessId(
           this,
           dwProcessId,
           (bool *)a3,
           (bool *)a3 + 4,
           &v19,
           &v20,
           (HSTRING *)a3 + 4);
    v9 = v20;
    v10 = v8;
    if ( v8 >= 0 )
    {
      v11 = *((_QWORD *)this + 2);
      v19 = 0;
      v12 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, __int64, unsigned int *, int))(*(_QWORD *)v11 + 72LL))(
              v11,
              &v20,
              14LL,
              &v19,
              4);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x134,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v12);
        return v13;
      }
    }
    else
    {
      v21 = (struct _GUID)xmmword_1804A7E30;
      if ( (int)IsGameManager::CheckKGLForIsGameFromProcessId(
                  this,
                  dwProcessId,
                  &v20,
                  v19,
                  v17,
                  (struct GameConfigInfo *)((char *)a3 + 32),
                  &v21) >= 0 )
      {
        v10 = 0;
        *(_BYTE *)a3 = v17[0];
        v14 = *(_QWORD *)&v21.Data1;
        if ( !*(_QWORD *)&v21.Data1 )
          v14 = *(_QWORD *)v21.Data4;
        if ( !v14 )
          goto LABEL_17;
        v9 = v21;
      }
      if ( v10 < 0 )
      {
LABEL_8:
        *(_BYTE *)a3 = 0;
        return 0LL;
      }
    }
LABEL_17:
    if ( *(_BYTE *)a3 )
    {
      v20 = v9;
      IsGameManager::GetAutoGameModeFromGameConfigStore(this, &v20, a3);
      v20 = v9;
      updated = IsGameManager::UpdateGameFullPathInGameConfigStore(this, dwProcessId, &v20);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x157,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)updated);
      v20 = v9;
      v16 = IsGameManager::UpdateGameLastRunTime(this, &v20);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x15A,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v16);
    }
    if ( v10 >= 0 )
      return 0LL;
    goto LABEL_8;
  }
  return result;
}
