/*
 * XREFs of ?GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18014AA74
 * Callers:
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@0_N66@Z @ 0x18018E35C (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18018FE6C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180197B38 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::SettingsEndpoint::GetUnexpandedSettingsFilePath(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4)
{
  wchar_t **v6; // rax
  __m128i v7; // xmm6
  __int64 v8; // r8
  const char *v9; // r9
  unsigned __int64 *appended; // rax
  unsigned __int64 *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 *v16; // rax
  unsigned __int64 *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  _QWORD *v20; // rcx
  __int64 v21; // rdx
  unsigned __int64 *v22; // rax
  wchar_t *v23; // rdx
  __m128i v25; // [rsp+20h] [rbp-60h] BYREF
  __int128 Src; // [rsp+30h] [rbp-50h] BYREF
  __m128i si128; // [rsp+40h] [rbp-40h]
  int v28; // [rsp+50h] [rbp-30h]
  __int64 v29; // [rsp+58h] [rbp-28h]

  v25.m128i_i64[0] = (__int64)a2;
  v6 = &off_1802D3818;
  if ( *(_WORD *)(a1 + 6) )
    v6 = &off_1802D3808;
  v7 = *(__m128i *)v6;
  std::wstring::wstring((char **)&Src, word_1802EF930, a3, a4);
  v28 = 0x200000;
  v29 = 0LL;
  v25 = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v25, v8, v9);
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
  v14 = (_QWORD *)(a1 + 104);
  v15 = *(_QWORD *)(a1 + 120);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v14 = (_QWORD *)*v14;
  v25.m128i_i64[0] = (__int64)v14;
  v25.m128i_i64[1] = v15;
  v16 = Microsoft::Diagnostics::WideStringStream::AppendString(v11, &v25, v12, v13);
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, L".");
  v20 = (_QWORD *)(a1 + 136);
  v21 = *(_QWORD *)(a1 + 152);
  if ( *(_QWORD *)(a1 + 160) >= 8uLL )
    v20 = (_QWORD *)*v20;
  v25.m128i_i64[0] = (__int64)v20;
  v25.m128i_i64[1] = v21;
  v22 = Microsoft::Diagnostics::WideStringStream::AppendString(v17, &v25, v18, v19);
  v23 = L".xml";
  if ( *(_WORD *)(a1 + 6) )
    v23 = L".json";
  Microsoft::Diagnostics::WideStringStream::operator<<(v22, v23);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((char **)&Src);
  return a2;
}
