/*
 * XREFs of ??0LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18024B35C
 * Callers:
 *     ??$make_unique@VLatencyData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VLatencyData@Diagnostics@Microsoft@@U?$default_delete@VLatencyData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180177FBC (--$make_unique@VLatencyData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VLatencyData@D.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800283D0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x1800DD884 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800E4530 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18018D170 (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

Microsoft::Diagnostics::LatencyData *__fastcall Microsoft::Diagnostics::LatencyData::LatencyData(
        Microsoft::Diagnostics::LatencyData *this)
{
  double v2; // xmm0_8
  double v3; // xmm0_8
  __m128i v5; // [rsp+28h] [rbp-29h] BYREF
  __m128i v6; // [rsp+38h] [rbp-19h] BYREF
  LARGE_INTEGER Frequency; // [rsp+48h] [rbp-9h] BYREF
  char *v8[2]; // [rsp+50h] [rbp-1h] BYREF
  __m128i v9; // [rsp+60h] [rbp+Fh]
  char *v10[2]; // [rsp+70h] [rbp+1Fh] BYREF
  __m128i si128; // [rsp+80h] [rbp+2Fh]

  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
  *((_QWORD *)this + 11) = 864000000000LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  QueryPerformanceFrequency(&Frequency);
  *(LARGE_INTEGER *)this = Frequency;
  v5 = *(__m128i *)&off_1802E1570;
  v6 = *(__m128i *)&off_1802E1580;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v6, &v5, (char *)this + 96);
  v6 = *(__m128i *)&off_1802E1550;
  v5 = *(__m128i *)&off_1802E1580;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v5, &v6, (char *)this + 104);
  v6 = *(__m128i *)&off_1802E1560;
  v5 = *(__m128i *)&off_1802E1580;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v5, &v6, (char *)this + 112);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v10[0]) = 0;
  v9 = si128;
  LOWORD(v8[0]) = 0;
  v6 = *(__m128i *)&off_1802E1530;
  v5 = *(__m128i *)&off_1802E1580;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v5, (unsigned __int64)&v6, (__int64)v10);
  v6 = *(__m128i *)&off_1802E1540;
  v5 = *(__m128i *)&off_1802E1580;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v5, (unsigned __int64)&v6, (__int64)v8);
  v2 = Microsoft::Diagnostics::Utils::String::ToFloat<double>((const wchar_t *)v10);
  *((double *)this + 15) = v2;
  if ( v2 == *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart )
    *((_QWORD *)this + 13) = 0LL;
  v3 = Microsoft::Diagnostics::Utils::String::ToFloat<double>((const wchar_t *)v8);
  *((double *)this + 16) = v3;
  if ( v3 == *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart )
    *((_QWORD *)this + 14) = 0LL;
  std::wstring::_Tidy_deallocate(v8);
  std::wstring::_Tidy_deallocate(v10);
  return this;
}
