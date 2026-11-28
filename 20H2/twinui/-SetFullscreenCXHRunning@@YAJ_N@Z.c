/*
 * XREFs of ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x180415CC8
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x180413C3C (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 *     ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x180414FA4 (-Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z.c)
 *     ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z @ 0x180415410 (-LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z.c)
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x180415570 (-OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180058280 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 */

__int64 __fastcall SetFullscreenCXHRunning(unsigned __int8 a1)
{
  int v1; // edi
  LSTATUS v2; // eax
  int v3; // ebx
  LSTATUS v4; // eax
  HKEY phkResult; // [rsp+68h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  v1 = a1;
  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost",
         0,
         0LL,
         0,
         0x2001Fu,
         0LL,
         &hKey,
         0LL);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 >= 0 )
  {
    v4 = RegCreateKeyExW(hKey, L"Fullscreen", 0, 0LL, 1u, 0x2001Fu, 0LL, &phkResult, 0LL);
    v3 = v4;
    if ( v4 > 0 )
      v3 = (unsigned __int16)v4 | 0x80070000;
    if ( v3 >= 0 )
    {
      v3 = SHRegSetBOOL(phkResult, 0LL, L"FullscreenCXHRunning", v1);
      RegCloseKey(phkResult);
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v3;
}
