/*
 * XREFs of ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x180069130
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x180065150 (-RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z.c)
 *     ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z @ 0x18006928C (-IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall IsGameManager::DirChangeCallback(void *lpParameter, unsigned __int8 TimerOrWaitFired)
{
  __int64 v2; // rdi
  const WCHAR *v4; // rax
  IsGameManager *v5; // rcx
  const WCHAR *v6; // rax
  void *v7; // rdx
  void *v8; // rcx
  const WCHAR *StringRawBuffer; // rax
  HRESULT v10; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  void *waitHandle; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)lpParameter + 4);
  GameDVRTraceProvider::IsGameManager_DirChangeCallback(*((const wchar_t **)lpParameter + 1));
  if ( IsGameManager::_pStaticThis && !IsGameManager::_pStaticThis->_fInDestructor )
  {
    if ( *(_DWORD *)lpParameter == 1
      || (StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)lpParameter + 6), 0LL),
          PathFileExistsW(StringRawBuffer)) )
    {
      IsGameManager::_pStaticThis->ReloadKnownGameList(IsGameManager::_pStaticThis);
    }
    v4 = WindowsGetStringRawBuffer(*((HSTRING *)lpParameter + 7), 0LL);
    if ( *((_DWORD *)lpParameter + 7) == PathFileExistsW(v4)
      || (v6 = WindowsGetStringRawBuffer(*((HSTRING *)lpParameter + 8), 0LL), !PathFileExistsW(v6)) )
    {
      v10 = IsGameManager::RegisterKGLLocationForNotifications(v5, (KGLUpdateLocationInfo *)lpParameter);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x819u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v10);
    }
    else if ( v2 == *((_QWORD *)lpParameter + 4) )
    {
      if ( !FindNextChangeNotification(*((HANDLE *)lpParameter + 4)) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0x821u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp");
      v7 = (void *)*((_QWORD *)lpParameter + 4);
      waitHandle = (void *)-1LL;
      if ( RegisterWaitForSingleObject(&waitHandle, v7, IsGameManager::DirChangeCallback, lpParameter, 0xFFFFFFFF, 0xCu) )
      {
        v8 = (void *)_InterlockedExchange64((volatile __int64 *)lpParameter + 5, (__int64)waitHandle);
        if ( v8 != (void *)-1LL )
          UnregisterWait(v8);
      }
      else
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0x83Au,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp");
      }
    }
  }
}
