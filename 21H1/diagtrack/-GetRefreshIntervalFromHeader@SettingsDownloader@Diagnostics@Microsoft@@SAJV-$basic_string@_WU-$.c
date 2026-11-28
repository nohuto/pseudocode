/*
 * XREFs of ?GetRefreshIntervalFromHeader@SettingsDownloader@Diagnostics@Microsoft@@SAJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAK@Z @ 0x18013ADDC
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NAEBVcancellation_token@Concurrency@@AEA_N@Z @ 0x1800DCC4C (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180021DD4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$find@Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KAEBVsz_wstring_view@@_K@Z @ 0x18008699C (--$find@Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800C3020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1801002E0 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKE_N@Z @ 0x18013AF70 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetRefreshIntervalFromHeader(_QWORD *a1, _DWORD *a2)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdi
  __int64 v9; // r8
  _QWORD *v10; // rax
  char *v11; // r8
  _QWORD *v12; // rax
  char *v13; // rdx
  __int128 v15; // [rsp+20h] [rbp-40h] BYREF
  _QWORD *v16; // [rsp+30h] [rbp-30h]
  void *v17[2]; // [rsp+38h] [rbp-28h] BYREF
  __m128i si128; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v16 = a1;
  if ( !a1[2] )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x26A,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
           (const char *)0x490);
    goto LABEL_17;
  }
  v5 = std::wstring::find<sz_wstring_view,void>(
         a1,
         (__int128 *)&Microsoft::Diagnostics::SettingsDownloader::k_refreshIntervalHeader,
         0);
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
  v7 = std::wstring::find(a1, L":", v5);
  v8 = v7;
  if ( v7 == -1LL )
  {
    v6 = 627LL;
    goto LABEL_5;
  }
  v9 = std::wstring::find(a1, L"\n", v7);
  if ( v9 == -1 )
  {
    v6 = 631LL;
    goto LABEL_5;
  }
  v10 = a1;
  if ( a1[3] >= 8uLL )
    v10 = (_QWORD *)*a1;
  v11 = (char *)v10 + 2 * v9;
  v12 = a1;
  if ( a1[3] >= 8uLL )
    v12 = (_QWORD *)*a1;
  v13 = (char *)v12 + 2 * v8 + 2;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v17[0]) = 0;
  if ( v13 != v11 )
    std::wstring::assign(v17, v13, (v11 - v13) >> 1);
  *(_QWORD *)&v15 = L" \n\r\t";
  *((_QWORD *)&v15 + 1) = 4LL;
  Microsoft::Diagnostics::Utils::String::Trim((__int64 *)v17, &v15, (int)v11);
  *a2 = 0;
  Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(v17, a2);
  std::wstring::_Tidy_deallocate((__int64)v17);
  v4 = 0;
LABEL_17:
  std::wstring::_Tidy_deallocate((__int64)a1);
  return v4;
}
