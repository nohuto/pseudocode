/*
 * XREFs of ?ProcessETagAndRefreshInterval@SettingsDownloader@Diagnostics@Microsoft@@SAXVOneSettingsVersion@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAVSettingsEndpoint@23@@Z @ 0x1800EF12C
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x1800B4C50 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800404A4 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180047224 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsDownloader::ProcessETagAndRefreshInterval(
        __int16 a1,
        __int64 a2,
        unsigned int a3,
        const char *a4,
        __int64 a5)
{
  unsigned int v5; // ebx
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // r11
  __int64 v10; // rcx
  __int64 v11; // rax
  __m128i v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (unsigned int)a4;
  if ( a1 == 2 )
  {
    if ( !*(_QWORD *)(a2 + 8) )
      return;
    v6 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, *(_QWORD *)(a2 + 8), 0LL, 58);
    if ( v6 <= v9 || v6 >= v8 )
      return;
    v10 = v7 + 2 * v9;
    v11 = -1LL;
    v12.m128i_i64[0] = v10;
    do
      ++v11;
    while ( *(_WORD *)(v10 + 2 * v11) );
    v12.m128i_i64[1] = v11;
    a3 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v12);
  }
  else if ( a1 != 3 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      607LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
      a4);
    JUMPOUT(0x1800EF203LL);
  }
  if ( a3 )
  {
    if ( a3 < v5 )
      a3 = v5;
    if ( a3 > 0x1C20 )
      a3 = 7200;
    if ( a3 % v5 )
      a3 = v5 + a3 - a3 % v5;
    *(_DWORD *)(a5 + 16) = a3;
  }
}
