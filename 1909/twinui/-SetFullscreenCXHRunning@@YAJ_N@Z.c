/*
 * XREFs of ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x1804498B8
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x180447910 (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 *     ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x180448BD4 (-Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z.c)
 *     ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z @ 0x180449050 (-LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z.c)
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x1804491B0 (-OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18004BAF8 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 */

__int64 __fastcall SetFullscreenCXHRunning(unsigned __int8 a1)
{
  LSTATUS v2; // eax
  int v3; // ebx
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost\\Fullscreen",
         0,
         0LL,
         1u,
         0x2001Fu,
         0LL,
         &hKey,
         0LL);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 >= 0 )
  {
    v3 = SHRegSetBOOL(hKey, 0LL, L"FullscreenCXHRunning", a1);
    RegCloseKey(hKey);
  }
  return (unsigned int)v3;
}
