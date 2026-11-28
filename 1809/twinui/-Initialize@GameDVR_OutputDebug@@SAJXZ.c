/*
 * XREFs of ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x180022E7C
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18001D190 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x180023040 (-RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800232A8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x180023D68 (-Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180043538 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z @ 0x18016A8E0 (-EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 GameDVR_OutputDebug::Initialize(void)
{
  int v0; // ebx
  void *v1; // rcx
  HRESULT v3; // eax
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  pv = 0LL;
  v7 = 0;
  EnterCriticalSection(&GameDVR_OutputDebug::s_csLock);
  if ( !WindowsIsStringEmpty(GameDVR_OutputDebug::s_TraceOutputFilePath) )
    goto LABEL_2;
  v3 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0x8000u, 0LL, (PWSTR *)&pv);
  v0 = v3;
  if ( v3 < 0 )
  {
    v5 = 54LL;
    goto LABEL_17;
  }
  if ( pv )
    v0 = Windows::Internal::String::_InitializeHelper(
           (Windows::Internal::String *)&GameDVR_OutputDebug::s_TraceOutputFilePath,
           (const unsigned __int16 *)pv);
  else
    v0 = -2147467261;
  if ( v0 < 0 )
  {
    v4 = (unsigned int)v0;
    v5 = 56LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\gamedvrtraceprovider.cpp",
      (const char *)v4,
      -2);
    goto LABEL_7;
  }
  v3 = Windows::Internal::String::Concat(
         (Windows::Internal::String *)&GameDVR_OutputDebug::s_TraceOutputFilePath,
         (const struct Windows::Internal::String *)qword_1805A8600,
         (struct Windows::Internal::String *)&GameDVR_OutputDebug::s_TraceOutputFilePath);
  v0 = v3;
  if ( v3 < 0 )
  {
    v5 = 57LL;
LABEL_17:
    v4 = (unsigned int)v3;
    goto LABEL_18;
  }
LABEL_2:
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
  v0 = 0;
LABEL_7:
  LeaveCriticalSection(&GameDVR_OutputDebug::s_csLock);
  v1 = pv;
  pv = 0LL;
  CoTaskMemFree(v1);
  return (unsigned int)v0;
}
