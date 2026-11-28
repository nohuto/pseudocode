/*
 * XREFs of ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x18044A228
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x180448280 (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 *     ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x180449544 (-Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z.c)
 *     ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z @ 0x1804499C0 (-LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z.c)
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x180449B20 (-OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180054174 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 */

__int64 __fastcall SetFullscreenCXHRunning(bool fIsRunning)
{
  LSTATUS v2; // eax
  int v3; // ebx
  HKEY__ *hKeyFullscreenCXH; // [rsp+68h] [rbp+10h] BYREF

  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost\\Fullscreen",
         0,
         0LL,
         1u,
         0x2001Fu,
         0LL,
         &hKeyFullscreenCXH,
         0LL);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 >= 0 )
  {
    v3 = SHRegSetBOOL(hKeyFullscreenCXH, 0LL, L"FullscreenCXHRunning", fIsRunning);
    RegCloseKey(hKeyFullscreenCXH);
  }
  return (unsigned int)v3;
}
