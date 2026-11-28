/*
 * XREFs of ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x180113AB8
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18010C330 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x180110DC8 (-RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180038A40 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x18011391C (-Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 *     ?EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z @ 0x180113960 (-EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 GameDVR_OutputDebug::Initialize(void)
{
  int v0; // eax
  int v1; // ebx
  __int64 v2; // rdx
  unsigned __int64 v3; // r9
  PWSTR v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp+10h] BYREF

  ppszPath = 0LL;
  v7 = 0;
  EnterCriticalSection(&GameDVR_OutputDebug::s_csLock);
  if ( WindowsIsStringEmpty(GameDVR_OutputDebug::s_TraceOutputFilePath) )
  {
    v0 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0x8000u, 0LL, &ppszPath);
    v1 = v0;
    if ( v0 < 0 )
    {
      v2 = 54LL;
LABEL_11:
      v3 = (unsigned int)v0;
      goto LABEL_12;
    }
    if ( ppszPath )
      v1 = Windows::Internal::String::_InitializeHelper(&GameDVR_OutputDebug::s_TraceOutputFilePath, ppszPath);
    else
      v1 = -2147467261;
    if ( v1 < 0 )
    {
      v3 = (unsigned int)v1;
      v2 = 56LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v2,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\gamedvrtraceprovider.cpp",
        (const char *)v3);
      goto LABEL_18;
    }
    v0 = Windows::Internal::String::Concat(
           &GameDVR_OutputDebug::s_TraceOutputFilePath,
           &qword_180556090,
           &GameDVR_OutputDebug::s_TraceOutputFilePath);
    v1 = v0;
    if ( v0 < 0 )
    {
      v2 = 57LL;
      goto LABEL_11;
    }
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR\\Debug",
         (const WCHAR *)L"TraceOn",
         &v7) >= 0 )
    GameDVR_OutputDebug::EnsureTraceFileOpen(v7 != 0);
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR\\Debug",
         (const WCHAR *)L"DebugOutputOn",
         &v7) >= 0 )
    GameDVR_OutputDebug::s_fOutputToDebugger = v7 != 0;
  v1 = 0;
LABEL_18:
  LeaveCriticalSection(&GameDVR_OutputDebug::s_csLock);
  v4 = ppszPath;
  ppszPath = 0LL;
  CoTaskMemFree(v4);
  return (unsigned int)v1;
}
