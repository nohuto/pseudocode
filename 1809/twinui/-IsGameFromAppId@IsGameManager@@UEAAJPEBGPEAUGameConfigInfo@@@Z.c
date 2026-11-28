/*
 * XREFs of ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x18003E7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N1PEAU_GUID@@PEAK@Z @ 0x18003E710 (-CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N1PEAU_GUID@@PEAK@Z.c)
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z @ 0x180041DB4 (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z.c)
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x1800429B0 (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180043538 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z @ 0x18016B1FC (-GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z.c)
 *     ?UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z @ 0x18016D004 (-UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall IsGameManager::IsGameFromAppId(
        IsGameManager *this,
        const unsigned __int16 *a2,
        struct GameConfigInfo *a3)
{
  struct _GUID v6; // xmm6
  int v7; // ebx
  __int64 v9; // rax
  int updated; // eax
  bool v11; // [rsp+30h] [rbp-50h] BYREF
  bool v12; // [rsp+31h] [rbp-4Fh] BYREF
  bool v13; // [rsp+32h] [rbp-4Eh] BYREF
  unsigned int v14[3]; // [rsp+34h] [rbp-4Ch] BYREF
  struct _GUID v15; // [rsp+40h] [rbp-40h] BYREF
  struct _GUID v16; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *(_WORD *)a3 = 0;
  v14[0] = 0;
  v11 = 0;
  v13 = 0;
  v15 = (struct _GUID)xmmword_1804A7E30;
  v12 = 0;
  if ( IsGameManager::CheckStateRepositoryForIsGameFromAppId(this, a2, &v11, &v15, v14) >= 0 && v11 )
  {
    *(_BYTE *)a3 = v11;
  }
  else
  {
    v11 = 0;
    if ( (int)IsGameManager::CheckGameConfigStoreForIsGameFromAppId(this, a2, &v12, &v11, &v15, v14) >= 0 )
    {
      *(_BYTE *)a3 = v12;
      *((_BYTE *)a3 + 4) = v11;
    }
  }
  v6 = v15;
  if ( v14[0] != *((_DWORD *)this + 11) )
  {
    v16 = (struct _GUID)xmmword_1804A7E30;
    if ( (int)IsGameManager::CheckKGLForIsGameFromAppId(this, a2, &v15, v14[0], &v13, &v16) >= 0 )
    {
      *(_BYTE *)a3 = v13;
      v9 = *(_QWORD *)&v16.Data1;
      if ( !*(_QWORD *)&v16.Data1 )
        v9 = *(_QWORD *)v16.Data4;
      if ( v9 )
        v6 = v16;
    }
  }
  if ( *(_BYTE *)a3 )
  {
    v15 = v6;
    IsGameManager::GetAutoGameModeFromGameConfigStore(this, &v15, a3);
    v15 = v6;
    updated = IsGameManager::UpdateGameLastRunTime(this, &v15);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A7,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)updated);
  }
  if ( a2 )
    v7 = Windows::Internal::String::_InitializeHelper((struct GameConfigInfo *)((char *)a3 + 32), a2);
  else
    v7 = -2147467261;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AA,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
