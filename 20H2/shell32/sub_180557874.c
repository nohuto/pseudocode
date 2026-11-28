/*
 * XREFs of sub_180557874 @ 0x180557874
 * Callers:
 *     sub_1805577F8 @ 0x1805577F8 (sub_1805577F8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool __fastcall sub_180557874(LPCWCH lpString2)
{
  bool result; // al
  __int64 v3; // rbx
  LPCWCH lpString1[7]; // [rsp+30h] [rbp-48h]

  lpString1[0] = L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App";
  lpString1[1] = L"Microsoft.Windows.StartMenuExperienceHost_cw5n1h2txyewy!App";
  lpString1[2] = L"5b04b775-356b-4aa0-aaf8-6491ffea5602_6f5w9sgpe6vgt!WP";
  lpString1[3] = L"StartAppVS_xbqbv2ksdy6ng!App";
  lpString1[4] = L"Microsoft.Windows.Cortana_cw5n1h2txyewy!ppleae38af2e007f4358a809ac99a64a67c1";
  lpString1[5] = L"Microsoft.Cortana_8wekyb3d8bbwe!ppleae38af2e007f4358a809ac99a64a67c1";
  lpString1[6] = L"HoloShell_cw5n1h2txyewy!HoloShell";
  result = 0;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= 7 )
      break;
    result = CompareStringOrdinal(lpString1[v3], -1, lpString2, -1, 1) == 2;
    v3 = (unsigned int)(v3 + 1);
  }
  while ( !result );
  return result;
}
