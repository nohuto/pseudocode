/*
 * XREFs of ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x180042D44
 * Callers:
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x180043034 (-RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18006ECC0 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180045C90 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180047338 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x18009DC58 (-Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 *     ?EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z @ 0x180168F38 (-EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 GameDVR_OutputDebug::Initialize(void)
{
  HRESULT v0; // eax
  int v1; // ebx
  PWSTR v2; // rcx
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int v7; // [rsp+50h] [rbp+20h] BYREF
  PWSTR ppszPath; // [rsp+58h] [rbp+28h] BYREF
  __int64 v9; // [rsp+60h] [rbp+30h]
  __int64 v10; // [rsp+68h] [rbp+38h]

  ppszPath = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v7 = 0;
  EnterCriticalSection(&GameDVR_OutputDebug::s_csLock);
  if ( !WindowsIsStringEmpty(GameDVR_OutputDebug::s_TraceOutputFilePath) )
    goto LABEL_7;
  v0 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0x8000u, 0LL, &ppszPath);
  v1 = v0;
  if ( v0 < 0 )
  {
    v4 = 54LL;
LABEL_17:
    v5 = (unsigned int)v0;
    goto LABEL_18;
  }
  if ( ppszPath )
    v1 = Windows::Internal::String::_InitializeHelper(
           (Windows::Internal::String *)&GameDVR_OutputDebug::s_TraceOutputFilePath,
           (const unsigned __int16 *)ppszPath);
  else
    v1 = -2147467261;
  if ( v1 < 0 )
  {
    v5 = (unsigned int)v1;
    v4 = 56LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\gamedvrtraceprovider.cpp",
      (const char *)v5);
    goto LABEL_12;
  }
  v0 = Windows::Internal::String::Concat(
         (Windows::Internal::String *)&GameDVR_OutputDebug::s_TraceOutputFilePath,
         (const struct Windows::Internal::String *)qword_180599C58,
         (struct Windows::Internal::String *)&GameDVR_OutputDebug::s_TraceOutputFilePath);
  v1 = v0;
  if ( v0 < 0 )
  {
    v4 = 57LL;
    goto LABEL_17;
  }
LABEL_7:
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR\\Debug",
              L"TraceOn",
              &v7) >= 0 )
    GameDVR_OutputDebug::EnsureTraceFileOpen(v7 != 0);
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR\\Debug",
              L"DebugOutputOn",
              &v7) >= 0 )
    GameDVR_OutputDebug::s_fOutputToDebugger = v7 != 0;
  v1 = 0;
LABEL_12:
  LeaveCriticalSection(&GameDVR_OutputDebug::s_csLock);
  v2 = ppszPath;
  ppszPath = 0LL;
  CoTaskMemFree(v2);
  return (unsigned int)v1;
}
