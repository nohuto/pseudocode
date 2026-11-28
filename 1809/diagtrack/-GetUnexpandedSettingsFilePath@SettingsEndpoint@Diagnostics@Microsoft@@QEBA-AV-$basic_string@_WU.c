/*
 * XREFs of ?GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800AE864
 * Callers:
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@_N6@Z @ 0x1800A81D8 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1800AAC9C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x1800B4C50 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::SettingsEndpoint::GetUnexpandedSettingsFilePath(__int64 a1, _OWORD *a2)
{
  wchar_t **v4; // rax
  __int128 v5; // xmm6
  __int64 v6; // r8
  const char *v7; // r9
  const wchar_t *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  _QWORD *appended; // rax
  _QWORD *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  _QWORD *v21; // rax
  __int128 v23; // [rsp+28h] [rbp-39h] BYREF
  __int128 v24; // [rsp+38h] [rbp-29h]
  __int128 v25; // [rsp+48h] [rbp-19h]
  __int64 v26; // [rsp+58h] [rbp-9h]
  __int128 Src; // [rsp+60h] [rbp-1h] BYREF
  __m128i si128; // [rsp+70h] [rbp+Fh]

  v26 = -2LL;
  v4 = &off_1802665E0;
  if ( *(_WORD *)(a1 + 6) )
    v4 = &off_1802665F0;
  v5 = *(_OWORD *)v4;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v8 = L".xml";
  if ( *(_WORD *)(a1 + 6) )
    v8 = L".json";
  v9 = a1 + 104;
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v9 = *(_QWORD *)(a1 + 104);
  v10 = *(_QWORD *)(a1 + 120);
  *(_QWORD *)&v25 = v9;
  *((_QWORD *)&v25 + 1) = v10;
  v11 = a1 + 72;
  if ( *(_QWORD *)(a1 + 96) >= 8uLL )
    v11 = *(_QWORD *)(a1 + 72);
  v12 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)&v24 = v11;
  *((_QWORD *)&v24 + 1) = v12;
  v23 = v5;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v23, v6, v7);
  v14 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
  v23 = v24;
  v17 = Microsoft::Diagnostics::WideStringStream::AppendString(v14, (__int64)&v23, v15, v16);
  v18 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v17, (__int64)L".");
  v23 = v25;
  v21 = Microsoft::Diagnostics::WideStringStream::AppendString(v18, (__int64)&v23, v19, v20);
  Microsoft::Diagnostics::WideStringStream::operator<<(v21, (__int64)v8);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
