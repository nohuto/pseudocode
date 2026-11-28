/*
 * XREFs of ?ShouldShowFrequent@HomeFolderSettings@@SA_NXZ @ 0x18055DB10
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18048F580 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x18055D8C4 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

bool HomeFolderSettings::ShouldShowFrequent(void)
{
  LSTATUS ValueFromHKCUHKLM; // eax
  int v1; // ecx
  DWORD v3; // [rsp+30h] [rbp-18h] BYREF
  int v4; // [rsp+34h] [rbp-14h] BYREF

  v3 = 4;
  ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                        L"ShowFrequent",
                        24,
                        0LL,
                        &v4,
                        &v3);
  v1 = v4;
  if ( ValueFromHKCUHKLM )
    v1 = 1;
  return v1 != 0;
}
