/*
 * XREFs of ?GetCloudExperienceHostResult@@YA?AW4CloudExperienceHostResult@@XZ @ 0x180448A1C
 * Callers:
 *     ?_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z @ 0x18044A8DC (-_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18014E5C0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?GetCloudExperienceHostResultFromString@@YA?AW4CloudExperienceHostResult@@PEBG@Z @ 0x180448AB0 (-GetCloudExperienceHostResultFromString@@YA-AW4CloudExperienceHostResult@@PEBG@Z.c)
 */

__int64 __fastcall GetCloudExperienceHostResult()
{
  unsigned int v0; // ebx
  wchar_t exitStrRegValue[264]; // [rsp+30h] [rbp-228h] BYREF

  v0 = 1;
  memset_0(exitStrRegValue, 0, 0x208uLL);
  if ( SHRegGetStringEx(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost",
         L"SubResult",
         2u,
         exitStrRegValue,
         0x104u) >= 0 )
    return (unsigned int)GetCloudExperienceHostResultFromString(exitStrRegValue);
  return v0;
}
