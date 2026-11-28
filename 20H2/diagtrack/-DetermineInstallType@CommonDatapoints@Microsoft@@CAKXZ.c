/*
 * XREFs of ?DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ @ 0x18017CE50
 * Callers:
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x1801830E0 (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEB_W_KPEA_K@Z @ 0x1801286EC (-StringCchLengthW@@YAJPEB_W_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ?RegGetDWordValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEAK@Z @ 0x180182580 (-RegGetDWordValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEAK@Z.c)
 *     ?RegGetStringValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_WK@Z @ 0x18018265C (-RegGetStringValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_WK@Z.c)
 */

__int64 Microsoft::CommonDatapoints::DetermineInstallType(void)
{
  unsigned int v0; // ebx
  const wchar_t *v1; // rdx
  HKEY v2; // rcx
  const wchar_t *v3; // rdx
  HKEY v4; // rcx
  const wchar_t *v5; // r8
  unsigned int v6; // ecx
  unsigned int v8; // [rsp+20h] [rbp-59h]
  unsigned int v9; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int64 v10; // [rsp+38h] [rbp-41h] BYREF
  wchar_t v11[64]; // [rsp+40h] [rbp-39h] BYREF

  v0 = 0;
  v9 = 0;
  memset_0(v11, 0, sizeof(v11));
  v10 = 0LL;
  if ( !Microsoft::CommonDatapoints::RegGetStringValue(v2, v1, L"ProductId", v11, v8)
    && (int)StringCchLengthW(v11, 0x40uLL, &v10) >= 0
    && v10 == 23 )
  {
    if ( v11[20] == 79 && v11[21] == 69 && v11[22] == 77 )
      return 1;
    if ( v11[19] == 66 )
      return 3;
    v0 = 2;
  }
  if ( !Microsoft::CommonDatapoints::RegGetDWordValue(v4, v3, v5, &v9) )
  {
    v6 = v0;
    if ( !v9 )
      return 3;
    return v6;
  }
  return v0;
}
