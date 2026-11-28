/*
 * XREFs of ?IsWizardOnlyAccount@@YA_NPEBG@Z @ 0x1801E6338
 * Callers:
 *     _anonymous_namespace_::IsWizardUser @ 0x1801E6D7C (_anonymous_namespace_--IsWizardUser.c)
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18005C438 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 */

char __fastcall IsWizardOnlyAccount(const WCHAR *a1)
{
  char v2; // bl
  LSTATUS v3; // ecx
  signed int v4; // eax
  int v6; // [rsp+58h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+30h] BYREF

  v2 = 0;
  v6 = 0;
  SHRegGetBOOL(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    (const WCHAR *)L"LaunchUserOOBE",
    &v6);
  if ( v6 )
    return 1;
  v6 = 0;
  SHRegGetBOOL(
    HKEY_LOCAL_MACHINE,
    (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
    (const WCHAR *)L"LaunchCflScenario",
    &v6);
  if ( v6 )
    return 1;
  v6 = 0;
  if ( a1 )
  {
    v3 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\CandidateAccountManager",
           0,
           0x20019u,
           &hKey);
    v4 = (unsigned __int16)v3 | 0x80070000;
    if ( v3 <= 0 )
      v4 = v3;
    if ( v4 >= 0 )
    {
      SHRegGetBOOL(hKey, a1, (const WCHAR *)L"CxhOnlyUse", &v6);
      RegCloseKey(hKey);
      if ( v6 )
        return 1;
    }
  }
  return v2;
}
