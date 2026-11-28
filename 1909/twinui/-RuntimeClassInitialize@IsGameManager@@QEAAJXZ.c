/*
 * XREFs of ?RuntimeClassInitialize@IsGameManager@@QEAAJXZ @ 0x180045220
 * Callers:
 *     ??$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z @ 0x180045318 (--$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001B1EC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z @ 0x1800367DC (-EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     PiiFilterCreate @ 0x1800450E8 (PiiFilterCreate.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180181998 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall IsGameManager::RuntimeClassInitialize(IsGameManager *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rdi
  __int64 v5; // rcx
  int v6; // edi
  int v7; // eax
  char *EventW; // rax
  const char *v9; // r9
  void **v10; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF
  char v14; // [rsp+40h] [rbp+18h] BYREF

  v13 = 0LL;
  v2 = CreateGameConfigStoreClient(&v13);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEB,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  else
  {
    v4 = v13;
    v5 = *((_QWORD *)this + 2);
    if ( v13 != v5 )
    {
      if ( v5 )
        FreeGameConfigStoreClient();
      *((_QWORD *)this + 2) = v4;
    }
    IsGameManager::_pStaticThis = this;
    v6 = PiiFilterCreate((RtlNameValueArray **)this + 9);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF3,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(v6 | 0x10000000u));
    else
      *((_DWORD *)this + 20) = 1;
    *((_BYTE *)this + 88) = v6 >= 0;
    v7 = IsGameManager::EvaluateUseExperimentalKGL(this, 0LL);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF6,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v7);
    EventW = (char *)CreateEventW(0LL, 1, 0, 0LL);
    v10 = (void **)((char *)this + 96);
    if ( v10 != (void **)&v14 )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v10,
        EventW);
      EventW = 0LL;
    }
    if ( (unsigned __int64)(EventW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(EventW);
    if ( !*v10 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xF9,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v9);
    return 0LL;
  }
}
