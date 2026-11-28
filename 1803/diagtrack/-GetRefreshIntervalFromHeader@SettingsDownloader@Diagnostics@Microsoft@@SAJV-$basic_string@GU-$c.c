/*
 * XREFs of ?GetRefreshIntervalFromHeader@SettingsDownloader@Diagnostics@Microsoft@@SAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800C5F58
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x180098978 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800659E0 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAKE_N@Z @ 0x180089800 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x1800A025C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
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
  _BYTE *v11; // r8
  __int64 v12; // rax
  _BYTE *v13; // rdx
  wchar_t String[8]; // [rsp+30h] [rbp-48h] BYREF
  __m128i si128; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !a1[2] )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           659LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
           (const char *)0x490);
    goto LABEL_17;
  }
  v5 = std::wstring::find(a1, L"x-ms-onesetinterval", 0LL);
  if ( v5 == -1LL )
  {
    v6 = 664LL;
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
    v6 = 668LL;
    goto LABEL_5;
  }
  v9 = std::wstring::find(a1, L"\n", v7);
  if ( v9 == -1 )
  {
    v6 = 672LL;
    goto LABEL_5;
  }
  v10 = (__int64)a1;
  if ( (unsigned __int64)a1[3] >= 8 )
    v10 = *a1;
  v11 = (_BYTE *)(v10 + 2 * v9);
  v12 = (__int64)a1;
  if ( (unsigned __int64)a1[3] >= 8 )
    v12 = *a1;
  v13 = (_BYTE *)(v12 + 2 * (v8 + 1));
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  String[0] = 0;
  if ( v13 != v11 )
    std::wstring::assign((char *)String, v13, (v11 - v13) >> 1);
  Microsoft::Diagnostics::Utils::String::Trim((char *)String);
  *a2 = 0;
  Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(String, a2);
  std::wstring::_Tidy_deallocate((__int64)String);
  v4 = 0;
LABEL_17:
  std::wstring::_Tidy_deallocate((__int64)a1);
  return v4;
}
