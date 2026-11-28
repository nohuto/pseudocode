/*
 * XREFs of ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x180065150
 * Callers:
 *     ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x180069130 (-DirChangeCallback@IsGameManager@@CAXPEAXE@Z.c)
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18008072C (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180065258 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180085698 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1801886A0 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
HRESULT __fastcall IsGameManager::RegisterKGLLocationForNotifications(
        IsGameManager *this,
        KGLUpdateLocationInfo *pLocationInfo)
{
  void *v3; // rcx
  void *v4; // rcx
  HSTRING__ *hstring; // rcx
  const WCHAR *StringRawBuffer; // rax
  Windows::Internal::String *p_wzCurrentlyMonitoringDir; // r14
  HANDLE v8; // rsi
  HRESULT v9; // ebx
  unsigned int v11; // edx
  const wchar_t *v12; // rax
  __int64 v13; // r8
  bool v14; // zf
  HSTRING v15; // rcx
  const WCHAR *v16; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  IsGameManager *length; // [rsp+50h] [rbp+8h] OVERLAPPED BYREF
  void *waitHandle; // [rsp+58h] [rbp+10h] BYREF

  length = this;
  v3 = (void *)_InterlockedExchange64((volatile __int64 *)&pLocationInfo->waitHandle, -1LL);
  waitHandle = v3;
  if ( v3 != (void *)-1LL )
    UnregisterWait(v3);
  v4 = (void *)_InterlockedExchange64((volatile __int64 *)&pLocationInfo->dirNotifHandle, -1LL);
  if ( v4 != (void *)-1LL )
    FindCloseChangeNotification(v4);
  hstring = pLocationInfo->wzDirToMonitor._hstring;
  pLocationInfo->fMonitoringParentDir = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(hstring, 0LL);
  p_wzCurrentlyMonitoringDir = &pLocationInfo->wzCurrentlyMonitoringDir;
  v8 = FindFirstChangeNotificationW(StringRawBuffer, 0, 0x117u);
  v9 = Windows::Internal::String::Initialize(
         &pLocationInfo->wzCurrentlyMonitoringDir,
         &pLocationInfo->wzDirToMonitor._hstring);
  if ( v9 < 0 )
  {
    v11 = 2140;
LABEL_15:
    wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v9);
    return v9;
  }
  if ( v8 != (HANDLE)-1LL )
    goto LABEL_7;
  v12 = WindowsGetStringRawBuffer(p_wzCurrentlyMonitoringDir->_hstring, (UINT32 *)&length);
  if ( !(_DWORD)length )
    goto LABEL_14;
  v13 = (unsigned int)((_DWORD)length - 1);
  if ( (_DWORD)length == 1 )
    goto LABEL_14;
  do
  {
    if ( v12[v13] == 92 )
      break;
    v14 = (_DWORD)v13 == 1;
    v13 = (unsigned int)(v13 - 1);
  }
  while ( !v14 );
  if ( !(_DWORD)v13 )
  {
LABEL_14:
    v9 = -2147418113;
    v11 = 2156;
    goto LABEL_15;
  }
  v9 = Windows::Internal::String::Initialize(&pLocationInfo->wzCurrentlyMonitoringDir, v12, v13);
  if ( v9 < 0 )
  {
    v11 = 2158;
    goto LABEL_15;
  }
  v15 = p_wzCurrentlyMonitoringDir->_hstring;
  pLocationInfo->fMonitoringParentDir = 1;
  v16 = WindowsGetStringRawBuffer(v15, 0LL);
  v8 = FindFirstChangeNotificationW(v16, 0, 0x117u);
  if ( v8 == (HANDLE)-1LL )
    return wil::details::GetLastErrorFailHr();
LABEL_7:
  if ( _InterlockedCompareExchange64(
         (volatile signed __int64 *)&pLocationInfo->dirNotifHandle,
         (signed __int64)v8,
         -1LL) != -1 )
    FindCloseChangeNotification(v8);
  if ( !RegisterWaitForSingleObject(
          &waitHandle,
          pLocationInfo->dirNotifHandle,
          IsGameManager::DirChangeCallback,
          pLocationInfo,
          0xFFFFFFFF,
          8u) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x883u,
             "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp");
  if ( _InterlockedCompareExchange64(
         (volatile signed __int64 *)&pLocationInfo->waitHandle,
         (signed __int64)waitHandle,
         -1LL) != -1 )
    UnregisterWait(waitHandle);
  return 0;
}
