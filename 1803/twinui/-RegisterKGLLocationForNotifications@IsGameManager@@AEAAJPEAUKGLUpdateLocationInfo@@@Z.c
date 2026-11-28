/*
 * XREFs of ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x180117074
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18003810C (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 *     ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x180038AC0 (-DirChangeCallback@IsGameManager@@CAXPEAXE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180054DA8 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x180095B14 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall IsGameManager::RegisterKGLLocationForNotifications(
        IsGameManager *this,
        struct KGLUpdateLocationInfo *a2)
{
  void *v3; // rcx
  void *v4; // rcx
  HSTRING v5; // rcx
  const WCHAR *StringRawBuffer; // rax
  HSTRING *v7; // r14
  HANDLE v8; // rsi
  int v9; // ebx
  __int64 v10; // rdx
  const WCHAR *v12; // rax
  __int64 v13; // rcx
  WCHAR v14; // dx
  UINT32 v15; // r9d
  bool v16; // zf
  UINT32 v17; // r8d
  HSTRING v18; // rcx
  const WCHAR *v19; // rax
  const char *v20; // r9
  __int64 v21; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  IsGameManager *length; // [rsp+50h] [rbp+8h] BYREF
  HANDLE phNewWaitObject; // [rsp+58h] [rbp+10h] BYREF

  length = this;
  v3 = (void *)_InterlockedExchange64((volatile __int64 *)a2 + 5, -1LL);
  phNewWaitObject = v3;
  if ( v3 != (void *)-1LL )
    UnregisterWait(v3);
  v4 = (void *)_InterlockedExchange64((volatile __int64 *)a2 + 4, -1LL);
  if ( v4 != (void *)-1LL )
    FindCloseChangeNotification(v4);
  v5 = (HSTRING)*((_QWORD *)a2 + 7);
  *((_DWORD *)a2 + 7) = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v5, 0LL);
  v7 = (HSTRING *)((char *)a2 + 64);
  v8 = FindFirstChangeNotificationW(StringRawBuffer, 0, 0x117u);
  v9 = Windows::Internal::String::Initialize((HSTRING *)a2 + 8, (HSTRING *)a2 + 7);
  if ( v9 < 0 )
  {
    v10 = 2067LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  if ( v8 == (HANDLE)-1LL )
  {
    v12 = WindowsGetStringRawBuffer(*v7, (UINT32 *)&length);
    if ( !(_DWORD)length )
      goto LABEL_21;
    v13 = (unsigned int)((_DWORD)length - 1);
    if ( (_DWORD)length == 1 )
      goto LABEL_21;
    do
    {
      v14 = v12[v13];
      v15 = v13;
      if ( v14 == 92 )
        break;
      v16 = (_DWORD)v13 == 1;
      v13 = (unsigned int)(v13 - 1);
    }
    while ( !v16 );
    v17 = v15 - 1;
    if ( v14 == 92 )
      v17 = v15;
    if ( !v17 )
    {
LABEL_21:
      v9 = -2147418113;
      v10 = 2083LL;
      goto LABEL_7;
    }
    v9 = Windows::Internal::String::Initialize((HSTRING *)a2 + 8, v12, v17);
    if ( v9 < 0 )
    {
      v10 = 2085LL;
      goto LABEL_7;
    }
    v18 = *v7;
    *((_DWORD *)a2 + 7) = 1;
    v19 = WindowsGetStringRawBuffer(v18, 0LL);
    v8 = FindFirstChangeNotificationW(v19, 0, 0x117u);
    if ( v8 == (HANDLE)-1LL )
    {
      v21 = 2094LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v21,
               (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
               v20);
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)a2 + 4, (signed __int64)v8, -1LL) != -1 )
    FindCloseChangeNotification(v8);
  if ( !RegisterWaitForSingleObject(
          &phNewWaitObject,
          *((HANDLE *)a2 + 4),
          (WAITORTIMERCALLBACK)IsGameManager::DirChangeCallback,
          a2,
          0xFFFFFFFF,
          8u) )
  {
    v21 = 2106LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v21,
             (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
             v20);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)a2 + 5, (signed __int64)phNewWaitObject, -1LL) != -1 )
    UnregisterWait(phNewWaitObject);
  return 0LL;
}
