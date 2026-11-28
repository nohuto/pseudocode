/*
 * XREFs of ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x1800383A0
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180030460 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z @ 0x18003778C (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z.c)
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x18003785C (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z.c)
 *     ?CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N1PEAU_GUID@@PEAK@Z @ 0x180037D4C (-CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N1PEAU_GUID@@PEAK@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180038A40 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z @ 0x180114974 (-GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z.c)
 *     ?UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z @ 0x180118D5C (-UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall IsGameManager::IsGameFromAppId(IsGameManager *this, unsigned __int16 *a2, struct GameConfigInfo *a3)
{
  struct _GUID v6; // xmm6
  int v7; // ebx
  __int64 v9; // rax
  int updated; // eax
  int v11; // [rsp+20h] [rbp-60h]
  bool v12; // [rsp+30h] [rbp-50h] BYREF
  bool v13; // [rsp+31h] [rbp-4Fh] BYREF
  bool v14; // [rsp+32h] [rbp-4Eh] BYREF
  unsigned int v15[3]; // [rsp+34h] [rbp-4Ch] BYREF
  struct _GUID v16; // [rsp+40h] [rbp-40h] BYREF
  struct _GUID v17; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *(_WORD *)a3 = 0;
  v15[0] = 0;
  v12 = 0;
  v14 = 0;
  v16 = (struct _GUID)xmmword_18047F2A8;
  v13 = 0;
  if ( (int)IsGameManager::CheckStateRepositoryForIsGameFromAppId(this, a2, &v12, &v16, v15) >= 0 && v12 )
  {
    *(_BYTE *)a3 = v12;
  }
  else
  {
    v12 = 0;
    if ( (int)IsGameManager::CheckGameConfigStoreForIsGameFromAppId(this, a2, &v13, &v12, &v16, v15) >= 0 )
    {
      *(_BYTE *)a3 = v13;
      *((_BYTE *)a3 + 4) = v12;
    }
  }
  v6 = v16;
  if ( v15[0] != *((_DWORD *)this + 11) )
  {
    v17 = (struct _GUID)xmmword_18047F2A8;
    if ( (int)IsGameManager::CheckKGLForIsGameFromAppId((RTL_SRWLOCK *)this, a2, &v16, v15[0], &v14, &v17) >= 0 )
    {
      *(_BYTE *)a3 = v14;
      v9 = *(_QWORD *)&v17.Data1;
      if ( !*(_QWORD *)&v17.Data1 )
        v9 = *(_QWORD *)v17.Data4;
      if ( v9 )
        v6 = v17;
    }
  }
  if ( *(_BYTE *)a3 )
  {
    v16 = v6;
    IsGameManager::GetAutoGameModeFromGameConfigStore(this, &v16, a3);
    v16 = v6;
    updated = IsGameManager::UpdateGameLastRunTime(this, &v16);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x192,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)updated,
        v11);
  }
  if ( a2 )
    v7 = Windows::Internal::String::_InitializeHelper((struct GameConfigInfo *)((char *)a3 + 32), a2);
  else
    v7 = -2147467261;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      405LL,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
