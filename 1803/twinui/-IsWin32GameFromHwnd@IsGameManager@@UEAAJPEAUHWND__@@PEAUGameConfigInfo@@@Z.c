/*
 * XREFs of ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x180038560
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180030460 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckIsExplorer@IsGameManager@@AEAAJKPEA_N@Z @ 0x1800374A8 (-CheckIsExplorer@IsGameManager@@AEAAJKPEA_N@Z.c)
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z @ 0x18003765C (-EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x180037C70 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 *     ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString@Internal@Windows@@@Z @ 0x180038060 (-CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z @ 0x180114974 (-GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z.c)
 *     ?UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z @ 0x180118C7C (-UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z.c)
 *     ?UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z @ 0x180118D5C (-UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall IsGameManager::IsWin32GameFromHwnd(IsGameManager *this, HWND hWnd, struct GameConfigInfo *a3)
{
  int v6; // eax
  int v7; // eax
  unsigned int v8; // esi
  int v9; // eax
  struct _GUID v10; // xmm6
  int v11; // esi
  __int64 v13; // r10
  int v14; // eax
  unsigned int v15; // r14d
  __int64 v16; // rax
  int updated; // eax
  int v18; // eax
  int v19; // [rsp+28h] [rbp-39h]
  int v20; // [rsp+28h] [rbp-39h]
  bool v21; // [rsp+48h] [rbp-19h] BYREF
  DWORD dwProcessId; // [rsp+4Ch] [rbp-15h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-11h] BYREF
  struct _GUID v24; // [rsp+58h] [rbp-9h] BYREF
  struct _GUID v25; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  dwProcessId = 0;
  v23 = 0;
  v24 = (struct _GUID)xmmword_18047F2A8;
  v6 = IsGameManager::EvaluateUseExperimentalKGL(this, 0LL);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x104,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v6,
      v19);
  *(_WORD *)a3 = 0;
  *((_BYTE *)a3 + 2) = 0;
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  v7 = IsGameManager::CheckIsExplorer(this, dwProcessId, (bool *)a3 + 2);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      269LL,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  else
  {
    if ( *((_BYTE *)a3 + 2) )
      return 0LL;
    v9 = IsGameManager::CheckGameConfigStoreForIsGameFromProcessId(
           this,
           dwProcessId,
           (bool *)a3,
           (bool *)a3 + 4,
           &v23,
           &v24,
           (HSTRING *)a3 + 4);
    v10 = v24;
    v11 = v9;
    if ( v9 < 0 )
    {
      v25 = (struct _GUID)xmmword_18047F2A8;
      if ( (int)IsGameManager::CheckKGLForIsGameFromProcessId(
                  (RTL_SRWLOCK *)this,
                  dwProcessId,
                  &v24,
                  v23,
                  &v21,
                  (struct GameConfigInfo *)((char *)a3 + 32),
                  &v25) >= 0 )
      {
        v11 = 0;
        *(_BYTE *)a3 = v21;
        v16 = *(_QWORD *)&v25.Data1;
        if ( !*(_QWORD *)&v25.Data1 )
          v16 = *(_QWORD *)v25.Data4;
        if ( !v16 )
          goto LABEL_17;
        v10 = v25;
      }
      if ( v11 < 0 )
      {
LABEL_8:
        *(_BYTE *)a3 = 0;
        return 0LL;
      }
LABEL_17:
      if ( *(_BYTE *)a3 )
      {
        v24 = v10;
        IsGameManager::GetAutoGameModeFromGameConfigStore(this, &v24, a3);
        v24 = v10;
        updated = IsGameManager::UpdateGameFullPathInGameConfigStore(this, dwProcessId, &v24);
        if ( updated < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x142,
            (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)updated,
            v20);
        v24 = v10;
        v18 = IsGameManager::UpdateGameLastRunTime(this, &v24);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x145,
            (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)v18,
            v20);
      }
      if ( v11 >= 0 )
        return 0LL;
      goto LABEL_8;
    }
    v13 = *((_QWORD *)this + 2);
    v23 = 0;
    v20 = 4;
    v14 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, __int64, unsigned int *))(*(_QWORD *)v13 + 72LL))(
            v13,
            &v24,
            14LL,
            &v23);
    v15 = v14;
    if ( v14 >= 0 )
      goto LABEL_17;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      287LL,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
}
