/*
 * XREFs of ?IsWizardOnlyAccount@@YA_NPEBG@Z @ 0x18008B0CC
 * Callers:
 *     _anonymous_namespace_::IsWizardUser @ 0x18008B158 (_anonymous_namespace_--IsWizardUser.c)
 * Callees:
 *     ?IsCamCxhOnlyUser@@YA_NPEBG@Z @ 0x18008AFF8 (-IsCamCxhOnlyUser@@YA_NPEBG@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800DBCD0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

char __fastcall IsWizardOnlyAccount(const unsigned __int16 *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  char v5; // bl
  unsigned int v6; // r9d
  int v8; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  v8 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    L"LaunchUserOOBE",
    a4,
    &v8);
  if ( v8 )
    return 1;
  v8 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
    L"LaunchCflScenario",
    v6,
    &v8);
  if ( v8 || IsCamCxhOnlyUser(a1) )
    return 1;
  return v5;
}
