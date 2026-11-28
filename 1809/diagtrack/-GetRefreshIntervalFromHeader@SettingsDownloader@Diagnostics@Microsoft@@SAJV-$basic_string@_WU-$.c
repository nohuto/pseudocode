/*
 * XREFs of ?GetRefreshIntervalFromHeader@SettingsDownloader@Diagnostics@Microsoft@@SAJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAK@Z @ 0x1800EDFD0
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x1800B4C50 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@2@_K@Z @ 0x180045650 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KV-$basic_string_view.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180074E94 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAKE_N@Z @ 0x1800A28D4 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1800BD584 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetRefreshIntervalFromHeader(__int64 *a1, _DWORD *a2)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rax
  const void *v13; // rdx
  char *v14; // rax
  __m128i v16; // [rsp+20h] [rbp-50h] BYREF
  __int64 v17; // [rsp+30h] [rbp-40h]
  __int64 *v18; // [rsp+38h] [rbp-38h]
  char v19[16]; // [rsp+40h] [rbp-30h] BYREF
  __m128i si128; // [rsp+50h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v17 = -2LL;
  v18 = a1;
  if ( !a1[2] )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           644LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
           (const char *)0x490);
    goto LABEL_19;
  }
  v16 = *(__m128i *)&Microsoft::Diagnostics::SettingsDownloader::k_refreshIntervalHeader;
  v5 = std::wstring::find(a1, (__int64)&v16, 0LL);
  if ( v5 == -1LL )
  {
    v6 = 649LL;
LABEL_5:
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
      (const char *)0x80070057LL);
    goto LABEL_19;
  }
  v7 = std::wstring::find(a1, L":", v5);
  v8 = v7;
  if ( v7 == -1LL )
  {
    v6 = 653LL;
    goto LABEL_5;
  }
  v9 = std::wstring::find(a1, L"\n", v7);
  if ( v9 == -1 )
  {
    v6 = 657LL;
    goto LABEL_5;
  }
  v10 = (__int64)a1;
  if ( (unsigned __int64)a1[3] >= 8 )
    v10 = *a1;
  v11 = v10 + 2 * v9;
  v12 = (__int64)a1;
  if ( (unsigned __int64)a1[3] >= 8 )
    v12 = *a1;
  v13 = (const void *)(v12 + 2 * (v8 + 1));
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v19 = 0;
  if ( v13 != (const void *)v11 )
    std::wstring::assign(v19, v13, (v11 - (__int64)v13) >> 1);
  Microsoft::Diagnostics::Utils::String::Trim(v19, (__int64)v13, v11);
  *a2 = 0;
  v14 = v19;
  if ( si128.m128i_i64[1] >= 8uLL )
    v14 = *(char **)v19;
  v16.m128i_i64[0] = (__int64)v14;
  v16.m128i_i64[1] = si128.m128i_i64[0];
  Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(&v16, a2);
  std::wstring::_Tidy_deallocate((__int64)v19);
  v4 = 0;
LABEL_19:
  std::wstring::_Tidy_deallocate((__int64)a1);
  return v4;
}
