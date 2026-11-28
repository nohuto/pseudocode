/*
 * XREFs of ?IsNewKGLVersionAvailable@BroadcastDVRComponent@@AEAA_NPEAK@Z @ 0x180056D1C
 * Callers:
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z @ 0x180056BB8 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

bool __fastcall BroadcastDVRComponent::IsNewKGLVersionAvailable(
        BroadcastDVRComponent *this,
        unsigned int *dwKGLVersionFound)
{
  HRESULT DWORD; // eax
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 dwKGLOneSettingsVersion; // [rsp+30h] [rbp+8h] BYREF
  unsigned int dwLastKGLVersionSeen; // [rsp+40h] [rbp+18h] BYREF

  HIDWORD(dwKGLOneSettingsVersion) = HIDWORD(this);
  LODWORD(dwKGLOneSettingsVersion) = 0;
  DWORD = SHRegGetDWORD(
            (HKEY__ *)0xFFFFFFFF80000002LL,
            L"Software\\Microsoft\\KGL\\OneSettings",
            L"Version",
            (unsigned int *)&dwKGLOneSettingsVersion);
  if ( DWORD < 0 )
  {
    v5 = 1375;
  }
  else
  {
    if ( dwKGLVersionFound )
      *dwKGLVersionFound = dwKGLOneSettingsVersion;
    dwLastKGLVersionSeen = 0;
    DWORD = SHRegGetDWORD(
              (HKEY__ *)0xFFFFFFFF80000001LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"KGLRevision",
              &dwLastKGLVersionSeen);
    if ( DWORD >= 0 )
      return (unsigned int)dwKGLOneSettingsVersion > dwLastKGLVersionSeen;
    v5 = 1386;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    v5,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    DWORD);
  return 0;
}
