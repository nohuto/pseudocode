/*
 * XREFs of ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x180057240
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180050870 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x180057380 (-RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x180057DD8 (-Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z @ 0x180186A20 (-EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GameDVR_OutputDebug::Initialize()
{
  HRESULT v0; // eax
  int v1; // ebx
  wchar_t *obj; // rcx
  unsigned int v4; // edx
  HRESULT v5; // r9d
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int dwValue; // [rsp+40h] [rbp+8h] BYREF
  CCoTaskMemPtr<unsigned short> spszPath; // [rsp+48h] [rbp+10h] BYREF

  spszPath._obj = 0LL;
  dwValue = 0;
  EnterCriticalSection(&GameDVR_OutputDebug::s_csLock.m_cs);
  if ( !WindowsIsStringEmpty(GameDVR_OutputDebug::s_TraceOutputFilePath._hstring) )
    goto LABEL_7;
  v0 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0x8000u, 0LL, &spszPath._obj);
  v1 = v0;
  if ( v0 < 0 )
  {
    v4 = 54;
LABEL_17:
    v5 = v0;
    goto LABEL_18;
  }
  if ( spszPath._obj )
    v1 = Windows::Internal::String::_InitializeHelper(&GameDVR_OutputDebug::s_TraceOutputFilePath, spszPath._obj);
  else
    v1 = -2147467261;
  if ( v1 < 0 )
  {
    v5 = v1;
    v4 = 56;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\gamedvrtraceprovider.cpp",
      v5);
    goto LABEL_12;
  }
  v0 = Windows::Internal::String::Concat(
         &GameDVR_OutputDebug::s_TraceOutputFilePath,
         (const Windows::Internal::String *)&c_GameDVRConfigFolderName,
         &GameDVR_OutputDebug::s_TraceOutputFilePath);
  v1 = v0;
  if ( v0 < 0 )
  {
    v4 = 57;
    goto LABEL_17;
  }
LABEL_7:
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR\\Debug",
         L"TraceOn",
         &dwValue) >= 0 )
    GameDVR_OutputDebug::EnsureTraceFileOpen(dwValue != 0);
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR\\Debug",
         L"DebugOutputOn",
         &dwValue) >= 0 )
    GameDVR_OutputDebug::s_fOutputToDebugger = dwValue != 0;
  v1 = 0;
LABEL_12:
  LeaveCriticalSection(&GameDVR_OutputDebug::s_csLock.m_cs);
  obj = spszPath._obj;
  spszPath._obj = 0LL;
  CoTaskMemFree(obj);
  return (unsigned int)v1;
}
