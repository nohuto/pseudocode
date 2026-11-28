/*
 * XREFs of ?GetRefreshIntervalFromHeader@SettingsDownloader@Diagnostics@Microsoft@@SAJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAK@Z @ 0x1800E343C
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NAEA_N@Z @ 0x1800A2790 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180063A1C (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKE_N@Z @ 0x18008F488 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$find@Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KAEBVsz_wstring_view@@_K@Z @ 0x18009431C (--$find@Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1800AB4B8 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetRefreshIntervalFromHeader(__int64 *a1, _DWORD *a2)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  const void *v13; // rdx
  __int128 v15; // [rsp+20h] [rbp-50h] BYREF
  __int64 v16; // [rsp+30h] [rbp-40h]
  __int64 *v17; // [rsp+38h] [rbp-38h]
  char v18[16]; // [rsp+40h] [rbp-30h] BYREF
  __m128i si128; // [rsp+50h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v16 = -2LL;
  v17 = a1;
  if ( !a1[2] )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           618LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
           (const char *)0x490);
    goto LABEL_17;
  }
  v5 = std::wstring::find<sz_wstring_view,void>(
         a1,
         (__int64)&Microsoft::Diagnostics::SettingsDownloader::k_refreshIntervalHeader,
         0LL);
  if ( v5 == -1LL )
  {
    v6 = 623LL;
LABEL_5:
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
      (const char *)0x80070057LL);
    goto LABEL_17;
  }
  v7 = std::wstring::find(a1, (__int64)L":", v5);
  v8 = v7;
  if ( v7 == -1LL )
  {
    v6 = 627LL;
    goto LABEL_5;
  }
  v9 = std::wstring::find(a1, (__int64)L"\n", v7);
  if ( v9 == -1 )
  {
    v6 = 631LL;
    goto LABEL_5;
  }
  v10 = (__int64)a1;
  if ( (unsigned __int64)a1[3] >= 8 )
    v10 = *a1;
  v11 = (__int64)a1;
  if ( (unsigned __int64)a1[3] >= 8 )
    v11 = *a1;
  v12 = v10 + 2 * v9;
  v13 = (const void *)(v11 + 2 * (v8 + 1));
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v18 = 0;
  if ( v13 != (const void *)v12 )
    std::wstring::assign(v18, v13, (v12 - (__int64)v13) >> 1);
  *(_QWORD *)&v15 = L" \n\r\t";
  *((_QWORD *)&v15 + 1) = 4LL;
  Microsoft::Diagnostics::Utils::String::Trim(v18, &v15, v12);
  *a2 = 0;
  Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(v18);
  std::wstring::_Tidy_deallocate((__int64)v18);
  v4 = 0;
LABEL_17:
  std::wstring::_Tidy_deallocate((__int64)a1);
  return v4;
}
