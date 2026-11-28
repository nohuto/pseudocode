/*
 * XREFs of ?ConstructUrl@SettingsDownloader@Diagnostics@Microsoft@@CA?AVWideStringStream@23@VOneSettingsVersion@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11@Z @ 0x1800EBF20
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@33AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@AEA_KAEA_J@Z @ 0x1800EE398 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSetting.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180052F58 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180052F58.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::WideStringStream *__fastcall Microsoft::Diagnostics::SettingsDownloader::ConstructUrl(
        Microsoft::Diagnostics::WideStringStream *Src,
        __int16 a2,
        __m128i *a3,
        __m128i *a4,
        __m128i *a5)
{
  __int64 v9; // r8
  const char *v10; // r9
  wchar_t *v11; // rdx
  __m128i v12; // xmm8
  __m128i v13; // xmm7
  __m128i v14; // xmm6
  __int128 *v15; // rax
  _QWORD *appended; // rax
  __int64 v17; // r8
  const char *v18; // r9
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  _QWORD *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __m128i v27; // [rsp+28h] [rbp-61h] BYREF
  int v28; // [rsp+38h] [rbp-51h]
  __int64 v29; // [rsp+40h] [rbp-49h]
  Microsoft::Diagnostics::WideStringStream *v30; // [rsp+48h] [rbp-41h]
  __int128 v31; // [rsp+50h] [rbp-39h] BYREF
  __m128i si128; // [rsp+60h] [rbp-29h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  v29 = -2LL;
  v30 = Src;
  Microsoft::Diagnostics::WideStringStream::WideStringStream(Src);
  v28 = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v31) = 0;
  v27 = *(__m128i *)&off_18026F520;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v27, &v31) )
  {
    if ( a2 == 2 )
    {
      v11 = Microsoft::Diagnostics::SettingsDownloader::k_settingsV2UrlPrefix;
    }
    else
    {
      if ( a2 != 3 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          889LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          v10);
        __debugbreak();
      }
      v11 = Microsoft::Diagnostics::SettingsDownloader::k_settingsV3UrlPrefix;
    }
    std::wstring::assign((char *)&v31, v11, 0x36uLL);
  }
  v12 = *a5;
  v13 = *a4;
  v14 = *a3;
  v15 = &v31;
  if ( si128.m128i_i64[1] >= 8uLL )
    v15 = (__int128 *)v31;
  v27.m128i_i64[0] = (__int64)v15;
  v27.m128i_i64[1] = si128.m128i_i64[0];
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v27, v9, v10);
  v27 = v14;
  v19 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, (__int64)&v27, v17, v18);
  v20 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v19, (__int64)L"/");
  v27 = v13;
  v23 = Microsoft::Diagnostics::WideStringStream::AppendString(v20, (__int64)&v27, v21, v22);
  v27 = v12;
  Microsoft::Diagnostics::WideStringStream::AppendString(v23, (__int64)&v27, v24, v25);
  std::wstring::_Tidy_deallocate((__int64)&v31);
  return Src;
}
