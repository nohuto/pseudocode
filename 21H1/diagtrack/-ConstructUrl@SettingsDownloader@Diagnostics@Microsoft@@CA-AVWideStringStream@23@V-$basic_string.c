/*
 * XREFs of ?ConstructUrl@SettingsDownloader@Diagnostics@Microsoft@@CA?AVWideStringStream@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1800CF920
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@22AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x1800CEF08 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800D0610 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800D0610.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::WideStringStream *__fastcall Microsoft::Diagnostics::SettingsDownloader::ConstructUrl(
        Microsoft::Diagnostics::WideStringStream *Src,
        __m128i *a2,
        __m128i *a3,
        __m128i *a4)
{
  __int64 v8; // r8
  const char *v9; // r9
  void **v10; // rax
  unsigned __int64 *appended; // rax
  __int64 v12; // r8
  const char *v13; // r9
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  unsigned __int64 *v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  __m128i v22; // [rsp+20h] [rbp-58h] BYREF
  int v23; // [rsp+30h] [rbp-48h]
  Microsoft::Diagnostics::WideStringStream *v24; // [rsp+38h] [rbp-40h]
  void *v25[2]; // [rsp+40h] [rbp-38h] BYREF
  __m128i si128; // [rsp+50h] [rbp-28h]

  v24 = Src;
  Microsoft::Diagnostics::WideStringStream::WideStringStream(Src);
  v23 = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v25[0]) = 0;
  v22 = *(__m128i *)&off_1802CE3A0;
  if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v22, v25) )
    std::wstring::assign<std::wstring_view,void>(
      v25,
      (__m128i *)&Microsoft::Diagnostics::SettingsDownloader::k_settingsV3UrlPrefix);
  v10 = v25;
  if ( si128.m128i_i64[1] >= 8uLL )
    v10 = (void **)v25[0];
  v22.m128i_i64[0] = (__int64)v10;
  v22.m128i_i64[1] = si128.m128i_i64[0];
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v22, v8, v9);
  v22 = *a2;
  v14 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, &v22, v12, v13);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, L"/");
  v22 = *a3;
  v18 = Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v22, v16, v17);
  v22 = *a4;
  Microsoft::Diagnostics::WideStringStream::AppendString(v18, &v22, v19, v20);
  std::wstring::_Tidy_deallocate((__int64)v25);
  return Src;
}
