/*
 * XREFs of ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x18004B340
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1800454E0 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x18004B480 (-RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800375B0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004B760 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x18004BF40 (-Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 *     ?EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z @ 0x180185760 (-EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 GameDVR_OutputDebug::Initialize(void)
{
  HRESULT v0; // eax
  int v1; // ebx
  PWSTR v2; // rcx
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp+10h] BYREF

  ppszPath = 0LL;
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
    v1 = Windows::Internal::String::_InitializeHelper(&GameDVR_OutputDebug::s_TraceOutputFilePath, ppszPath);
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
         (const struct Windows::Internal::String *)qword_1805D0730,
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
