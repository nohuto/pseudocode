/*
 * XREFs of ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x18005AB40
 * Callers:
 *     ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x18003A560 (-DirChangeCallback@IsGameManager@@CAXPEAXE@Z.c)
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x180046C58 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180042FBC (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18005AC48 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111AD8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x18016AD58 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

int __fastcall IsGameManager::RegisterKGLLocationForNotifications(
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
  wil::details *v19; // rcx
  __int64 v20; // r8
  const char *v21; // r9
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
    v12 = 2140LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v9);
    return v9;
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
    v12 = 2156LL;
    goto LABEL_15;
  }
  v9 = Windows::Internal::String::Initialize((struct KGLUpdateLocationInfo *)((char *)a2 + 64), v13, v14);
  if ( v9 < 0 )
  {
    v12 = 2158LL;
    goto LABEL_15;
  }
  v16 = *v7;
  *((_DWORD *)a2 + 7) = 1;
  v17 = WindowsGetStringRawBuffer(v16, 0LL);
  v8 = FindFirstChangeNotificationW(v17, 0, 0x117u);
  if ( v8 == (HANDLE)-1LL )
    return wil::details::GetLastErrorFailHr(v19, v18, v20, v21);
LABEL_7:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)a2 + 4, (signed __int64)v8, -1LL) != -1 )
    FindCloseChangeNotification(v8);
  if ( !RegisterWaitForSingleObject(
          &phNewWaitObject,
          *((HANDLE *)a2 + 4),
          (WAITORTIMERCALLBACK)IsGameManager::DirChangeCallback,
          a2,
          0xFFFFFFFF,
          8u) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x883,
             (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
             v10);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)a2 + 5, (signed __int64)phNewWaitObject, -1LL) != -1 )
    UnregisterWait(phNewWaitObject);
  return 0;
}
