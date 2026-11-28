/*
 * XREFs of ??0LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F90B4
 * Callers:
 *     ??$make_unique@VLatencyData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VLatencyData@Diagnostics@Microsoft@@U?$default_delete@VLatencyData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18008542C (--$make_unique@VLatencyData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VLatencyData@D.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180042BA4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18006133C (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A2624 (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

Microsoft::Diagnostics::LatencyData *__fastcall Microsoft::Diagnostics::LatencyData::LatencyData(
        Microsoft::Diagnostics::LatencyData *this)
{
  __int128 *v2; // rax
  double v3; // xmm0_8
  __int128 *v4; // rax
  double v5; // xmm0_8
  __m128i v7; // [rsp+28h] [rbp-E0h] BYREF
  __m128i v8; // [rsp+38h] [rbp-D0h] BYREF
  LARGE_INTEGER Frequency; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B8h]
  __m128i v11; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v12; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v13; // [rsp+78h] [rbp-90h] BYREF
  __m128i v14; // [rsp+88h] [rbp-80h] BYREF
  __m128i v15; // [rsp+98h] [rbp-70h] BYREF
  __m128i v16; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v17; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v18; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v19; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v20; // [rsp+E8h] [rbp-20h]
  __int128 v21; // [rsp+F8h] [rbp-10h] BYREF
  __m128i si128; // [rsp+108h] [rbp+0h]

  v10 = -2LL;
  _Mtx_init_in_situ((Microsoft::Diagnostics::LatencyData *)((char *)this + 8), 258);
  *((_QWORD *)this + 11) = 864000000000LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  QueryPerformanceFrequency(&Frequency);
  *(LARGE_INTEGER *)this = Frequency;
  v7 = *(__m128i *)&off_1802718E0;
  v11 = *(__m128i *)&off_18026EBA0;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v11, &v7, (char *)this + 96);
  v12 = *(__m128i *)&off_1802718D0;
  v13 = *(__m128i *)&off_18026EBA0;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v13, &v12, (char *)this + 104);
  v14 = *(__m128i *)&off_1802718C0;
  v15 = *(__m128i *)&off_18026EBA0;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v15, &v14, (char *)this + 112);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v21) = 0;
  v20 = si128;
  LOWORD(v19) = 0;
  v16 = *(__m128i *)&off_1802718B0;
  v17 = *(_OWORD *)&off_18026EBA0;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v17, &v16, &v21);
  v18 = *(__m128i *)&off_1802718A0;
  v8 = *(__m128i *)&off_18026EBA0;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, (__int128 *)v8.m128i_i8, &v18, &v19);
  v2 = &v21;
  if ( si128.m128i_i64[1] >= 8uLL )
    v2 = (__int128 *)v21;
  v7.m128i_i64[0] = (__int64)v2;
  v7.m128i_i64[1] = si128.m128i_i64[0];
  v3 = *(double *)&v2;
  v8 = v7;
  Microsoft::Diagnostics::Utils::String::ToFloat<double>(&v8);
  *((double *)this + 15) = v3;
  if ( v3 == 0.0 )
    *((_QWORD *)this + 13) = 0LL;
  v4 = &v19;
  if ( v20.m128i_i64[1] >= 8uLL )
    v4 = (__int128 *)v19;
  v7.m128i_i64[0] = (__int64)v4;
  v7.m128i_i64[1] = v20.m128i_i64[0];
  v5 = *(double *)&v4;
  v8 = v7;
  Microsoft::Diagnostics::Utils::String::ToFloat<double>(&v8);
  *((double *)this + 16) = v5;
  if ( v5 == 0.0 )
    *((_QWORD *)this + 14) = 0LL;
  std::wstring::_Tidy_deallocate((__int64)&v19);
  std::wstring::_Tidy_deallocate((__int64)&v21);
  return this;
}
