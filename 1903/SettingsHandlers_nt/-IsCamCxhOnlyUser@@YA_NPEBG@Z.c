/*
 * XREFs of ?IsCamCxhOnlyUser@@YA_NPEBG@Z @ 0x18008A800
 * Callers:
 *     ?IsWizardOnlyAccount@@YA_NPEBG@Z @ 0x18008A8D4 (-IsWizardOnlyAccount@@YA_NPEBG@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800DB650 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

char __fastcall IsCamCxhOnlyUser(const unsigned __int16 *a1)
{
  char v1; // bl
  LSTATUS v3; // eax
  unsigned int v4; // r9d
  bool v5; // sf
  int v7; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v7 = 0;
  if ( a1 )
  {
    v3 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\CandidateAccountManager",
           0,
           0x20019u,
           &hKey);
    v5 = v3 < 0;
    if ( v3 > 0 )
      v5 = 1;
    if ( !v5 )
    {
      SHRegGetBOOLWithREGSAM(hKey, a1, L"CxhOnlyUse", v4, &v7);
      RegCloseKey(hKey);
      if ( v7 )
        return 1;
    }
  }
  return v1;
}
