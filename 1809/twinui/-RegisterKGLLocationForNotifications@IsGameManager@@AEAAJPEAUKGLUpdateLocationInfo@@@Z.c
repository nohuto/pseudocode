/*
 * XREFs of ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x1800461D8
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x180042D48 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 *     ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x180077F40 (-DirChangeCallback@IsGameManager@@CAXPEAXE@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180046304 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x18016C078 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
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
  const char *v10; // r9
  __int64 v12; // rdx
  const unsigned __int16 *v13; // rax
  __int64 v14; // r8
  bool v15; // zf
  HSTRING v16; // rcx
  const WCHAR *v17; // rax
  __int64 v18; // rdx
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
  v9 = Windows::Internal::String::Initialize((struct KGLUpdateLocationInfo *)((char *)a2 + 64), (HSTRING *)a2 + 7);
  if ( v9 < 0 )
  {
    v12 = 2116LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  if ( v8 != (HANDLE)-1LL )
    goto LABEL_7;
  v13 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*v7, (UINT32 *)&length);
  if ( !(_DWORD)length )
    goto LABEL_14;
  v14 = (unsigned int)((_DWORD)length - 1);
  if ( (_DWORD)length == 1 )
    goto LABEL_14;
  do
  {
    if ( v13[v14] == 92 )
      break;
    v15 = (_DWORD)v14 == 1;
    v14 = (unsigned int)(v14 - 1);
  }
  while ( !v15 );
  if ( !(_DWORD)v14 )
  {
LABEL_14:
    v9 = -2147418113;
    v12 = 2132LL;
    goto LABEL_15;
  }
  v9 = Windows::Internal::String::Initialize((struct KGLUpdateLocationInfo *)((char *)a2 + 64), v13, v14);
  if ( v9 < 0 )
  {
    v12 = 2134LL;
    goto LABEL_15;
  }
  v16 = *v7;
  *((_DWORD *)a2 + 7) = 1;
  v17 = WindowsGetStringRawBuffer(v16, 0LL);
  v8 = FindFirstChangeNotificationW(v17, 0, 0x117u);
  if ( v8 == (HANDLE)-1LL )
  {
    v18 = 2143LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v18,
             (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
             v10);
  }
LABEL_7:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)a2 + 4, (signed __int64)v8, -1LL) != -1 )
    FindCloseChangeNotification(v8);
  if ( !RegisterWaitForSingleObject(
          &phNewWaitObject,
          *((HANDLE *)a2 + 4),
          IsGameManager::DirChangeCallback,
          a2,
          0xFFFFFFFF,
          8u) )
  {
    v18 = 2155LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v18,
             (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
             v10);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)a2 + 5, (signed __int64)phNewWaitObject, -1LL) != -1 )
    UnregisterWait(phNewWaitObject);
  return 0LL;
}
