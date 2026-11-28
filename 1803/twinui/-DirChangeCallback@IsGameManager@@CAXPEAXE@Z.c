/*
 * XREFs of ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x180038AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x1800384E0 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 *     ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z @ 0x180038BF0 (-IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x180117074 (-RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z.c)
 */

void __fastcall IsGameManager::DirChangeCallback(PVOID a1)
{
  __int64 v1; // rdi
  void (*v3)(void); // rax
  const WCHAR *v4; // rax
  IsGameManager *v5; // rcx
  const WCHAR *v6; // rax
  const char *v7; // r9
  void *v8; // rdx
  const char *v9; // r9
  void *v10; // rcx
  const WCHAR *StringRawBuffer; // rax
  int v12; // eax
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HANDLE phNewWaitObject; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 4);
  GameDVRTraceProvider::IsGameManager_DirChangeCallback(*((const unsigned __int16 **)a1 + 1));
  if ( IsGameManager::_pStaticThis && *((_BYTE *)IsGameManager::_pStaticThis + 48) != 1 )
  {
    if ( *(_DWORD *)a1 == 1
      || (StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)a1 + 6), 0LL), PathFileExistsW(StringRawBuffer)) )
    {
      v3 = *(void (**)(void))(*(_QWORD *)IsGameManager::_pStaticThis + 48LL);
      if ( (char *)v3 == (char *)IsGameManager::ReloadKnownGameList )
        IsGameManager::ReloadKnownGameList(IsGameManager::_pStaticThis);
      else
        v3();
    }
    v4 = WindowsGetStringRawBuffer(*((HSTRING *)a1 + 7), 0LL);
    if ( *((_DWORD *)a1 + 7) == PathFileExistsW(v4)
      || (v6 = WindowsGetStringRawBuffer(*((HSTRING *)a1 + 8), 0LL), !PathFileExistsW(v6)) )
    {
      v12 = IsGameManager::RegisterKGLLocationForNotifications(v5, (struct KGLUpdateLocationInfo *)a1);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7D0,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v12,
          v13);
    }
    else if ( v1 == *((_QWORD *)a1 + 4) )
    {
      if ( !FindNextChangeNotification(*((HANDLE *)a1 + 4)) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x7D8,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v7);
      v8 = (void *)*((_QWORD *)a1 + 4);
      phNewWaitObject = (HANDLE)-1LL;
      if ( RegisterWaitForSingleObject(&phNewWaitObject, v8, IsGameManager::DirChangeCallback, a1, 0xFFFFFFFF, 0xCu) )
      {
        v10 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 5, (__int64)phNewWaitObject);
        if ( v10 != (void *)-1LL )
          UnregisterWait(v10);
      }
      else
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x7F1,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v9);
      }
    }
  }
}
