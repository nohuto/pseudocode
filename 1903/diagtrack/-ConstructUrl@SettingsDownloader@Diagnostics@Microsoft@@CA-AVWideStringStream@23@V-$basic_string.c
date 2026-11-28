/*
 * XREFs of ?ConstructUrl@SettingsDownloader@Diagnostics@Microsoft@@CA?AVWideStringStream@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1800DFD90
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@22AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x1800E3828 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180042D68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180042D68.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::WideStringStream *__fastcall Microsoft::Diagnostics::SettingsDownloader::ConstructUrl(
        Microsoft::Diagnostics::WideStringStream *Src,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4)
{
  __int64 v8; // r8
  const char *v9; // r9
  __int128 *v10; // rax
  _QWORD *appended; // rax
  __int64 v12; // r8
  const char *v13; // r9
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  __int128 v22; // [rsp+20h] [rbp-58h] BYREF
  int v23; // [rsp+30h] [rbp-48h]
  __int64 v24; // [rsp+38h] [rbp-40h]
  Microsoft::Diagnostics::WideStringStream *v25; // [rsp+40h] [rbp-38h]
  __int128 v26; // [rsp+48h] [rbp-30h] BYREF
  __m128i si128; // [rsp+58h] [rbp-20h]

  v24 = -2LL;
  v25 = Src;
  Microsoft::Diagnostics::WideStringStream::WideStringStream(Src);
  v23 = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v26) = 0;
  v22 = *(_OWORD *)&off_18029B6C0;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v22, &v26) )
    std::wstring::assign(
      (char *)&v26,
      Microsoft::Diagnostics::SettingsDownloader::k_settingsV3UrlPrefix,
      _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::SettingsDownloader::k_settingsV3UrlPrefix, 8).m128i_u64[0]);
  v10 = &v26;
  if ( si128.m128i_i64[1] >= 8uLL )
    v10 = (__int128 *)v26;
  *(_QWORD *)&v22 = v10;
  *((_QWORD *)&v22 + 1) = si128.m128i_i64[0];
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v22, v8, v9);
  v22 = *a2;
  v14 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, (__int64)&v22, v12, v13);
  v15 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v14, (__int64)L"/");
  v22 = *a3;
  v18 = Microsoft::Diagnostics::WideStringStream::AppendString(v15, (__int64)&v22, v16, v17);
  v22 = *a4;
  Microsoft::Diagnostics::WideStringStream::AppendString(v18, (__int64)&v22, v19, v20);
  std::wstring::_Tidy_deallocate((__int64)&v26);
  return Src;
}
