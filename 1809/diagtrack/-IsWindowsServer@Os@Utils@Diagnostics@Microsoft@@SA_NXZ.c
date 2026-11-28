/*
 * XREFs of ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180113034
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801189B0 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18012B5AC (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180060CBC (-GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::Utils::Os::IsWindowsServer(void)
{
  char *v0; // rdx
  __int64 v1; // r8
  const wchar_t *v2; // rcx
  signed __int64 v3; // rdx
  unsigned __int8 v4; // bl
  char v6[16]; // [rsp+28h] [rbp-30h] BYREF
  __m128i si128; // [rsp+38h] [rbp-20h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v6 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Os::GetDeviceClass(v6) >= 0 )
  {
    v0 = v6;
    if ( si128.m128i_i64[1] >= 8uLL )
      v0 = *(char **)v6;
    if ( si128.m128i_i64[0] == 14 )
    {
      v1 = 14LL;
      v2 = L"Windows.Server";
      v3 = v0 - (char *)L"Windows.Server";
      while ( *(const wchar_t *)((char *)v2 + v3) == *v2 )
      {
        ++v2;
        if ( !--v1 )
        {
          v4 = 1;
          goto LABEL_10;
        }
      }
    }
  }
  v4 = 0;
LABEL_10:
  std::wstring::_Tidy_deallocate((__int64)v6);
  return v4;
}
