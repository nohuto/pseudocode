/*
 * XREFs of ?GetCloudExperienceHostResult@@YA?AW4CloudExperienceHostResult@@XZ @ 0x1803E3D8C
 * Callers:
 *     ?_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z @ 0x1803E589C (-_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6528 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?GetCloudExperienceHostResultFromString@@YA?AW4CloudExperienceHostResult@@PEBG@Z @ 0x1803E3E1C (-GetCloudExperienceHostResultFromString@@YA-AW4CloudExperienceHostResult@@PEBG@Z.c)
 */

__int64 GetCloudExperienceHostResult()
{
  unsigned int v0; // ebx
  unsigned __int16 v2[264]; // [rsp+30h] [rbp-228h] BYREF

  v0 = 1;
  memset_0(v2, 0, 0x208uLL);
  if ( SHRegGetStringEx(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost",
         (const WCHAR *)L"SubResult",
         2u,
         v2,
         0x104u) >= 0 )
    return (unsigned int)GetCloudExperienceHostResultFromString(v2);
  return v0;
}
