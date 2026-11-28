/*
 * XREFs of ?GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180093C84
 * Callers:
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@_N6@Z @ 0x18008E2A8 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x1800907A4 (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UD.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x180098978 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::SettingsEndpoint::GetUnexpandedSettingsFilePath(__int64 a1, _OWORD *a2)
{
  wchar_t *v4; // rdx
  const unsigned __int16 *v5; // rdi
  const unsigned __int16 *v6; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v8; // rax
  const unsigned __int16 *v9; // rdx
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  const unsigned __int16 *v12; // rdx
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  unsigned __int64 v14; // r8
  unsigned __int16 *v16[4]; // [rsp+28h] [rbp-58h] BYREF
  __int128 v17; // [rsp+48h] [rbp-38h] BYREF
  __m128i si128; // [rsp+58h] [rbp-28h]

  v4 = L"%DiagtrackStorageRoot%\\DownloadedScenarios";
  if ( *(_WORD *)(a1 + 6) )
    v4 = L"%DiagtrackStorageRoot%\\DownloadedSettings";
  std::wstring::wstring((char *)v16, v4);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v17);
  v5 = L".xml";
  if ( *(_WORD *)(a1 + 6) )
    v5 = L".json";
  v6 = (const unsigned __int16 *)v16;
  if ( v16[3] >= (unsigned __int16 *)8 )
    v6 = v16[0];
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v17,
               v6,
               (unsigned __int64)v16[2]);
  v8 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
  v9 = (const unsigned __int16 *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 96) >= 8uLL )
    v9 = *(const unsigned __int16 **)v9;
  v10 = Microsoft::Diagnostics::WideStringStream::AppendString(v8, v9, *(_QWORD *)(a1 + 88));
  v11 = Microsoft::Diagnostics::WideStringStream::AppendString(v10, L".", 1uLL);
  v12 = (const unsigned __int16 *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v12 = *(const unsigned __int16 **)v12;
  v13 = Microsoft::Diagnostics::WideStringStream::AppendString(v11, v12, *(_QWORD *)(a1 + 120));
  v14 = -1LL;
  do
    ++v14;
  while ( v5[v14] );
  Microsoft::Diagnostics::WideStringStream::AppendString(v13, v5, v14);
  *a2 = v17;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v17) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v17);
  std::wstring::_Tidy_deallocate((__int64)v16);
  return a2;
}
