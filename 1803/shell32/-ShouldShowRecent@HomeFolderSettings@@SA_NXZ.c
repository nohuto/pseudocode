/*
 * XREFs of ?ShouldShowRecent@HomeFolderSettings@@SA_NXZ @ 0x1804E35E4
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18041DE20 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1804E3440 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?IsRecentDocsEnabled@@YA_NXZ @ 0x1804E3164 (-IsRecentDocsEnabled@@YA_NXZ.c)
 */

char HomeFolderSettings::ShouldShowRecent(void)
{
  LSTATUS ValueFromHKCUHKLM; // eax
  int v1; // ecx
  char v2; // bl
  int v4; // [rsp+30h] [rbp-18h] BYREF
  DWORD v5; // [rsp+34h] [rbp-14h] BYREF

  v5 = 4;
  ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                        L"ShowRecent",
                        24,
                        0LL,
                        &v4,
                        &v5);
  v1 = v4;
  v2 = 1;
  if ( ValueFromHKCUHKLM )
    v1 = 1;
  v4 = v1;
  if ( !v1 || !IsRecentDocsEnabled() )
    return 0;
  return v2;
}
