/*
 * XREFs of ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800D5FB0
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D46A0 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180153808 (-EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EDFB4 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800AD180 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D30CC (-GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char Microsoft::Diagnostics::Utils::Os::IsWindowsServer(void)
{
  char v0; // bl
  void **v1; // rcx
  void *v3[2]; // [rsp+20h] [rbp-38h] BYREF
  __m128i si128; // [rsp+30h] [rbp-28h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v0 = 0;
  LOWORD(v3[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Os::GetDeviceClass(v3) >= 0 )
  {
    v1 = v3;
    if ( si128.m128i_i64[1] >= 8uLL )
      v1 = (void **)v3[0];
    v0 = std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v1, si128.m128i_i64[0], L"Windows.Server", 14LL);
  }
  std::wstring::_Tidy_deallocate((char **)v3);
  return v0;
}
