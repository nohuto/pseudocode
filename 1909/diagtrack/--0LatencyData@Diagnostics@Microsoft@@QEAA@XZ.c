/*
 * XREFs of ??0LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180201938
 * Callers:
 *     ??$make_unique@VLatencyData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VLatencyData@Diagnostics@Microsoft@@U?$default_delete@VLatencyData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007A564 (--$make_unique@VLatencyData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VLatencyData@D.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180043160 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x1800550D4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

Microsoft::Diagnostics::LatencyData *__fastcall Microsoft::Diagnostics::LatencyData::LatencyData(
        Microsoft::Diagnostics::LatencyData *this)
{
  const wchar_t *v2; // rcx
  double v3; // xmm0_8
  const wchar_t *v4; // rcx
  double v5; // xmm0_8
  __int128 v7; // [rsp+28h] [rbp-39h] BYREF
  __int128 v8; // [rsp+38h] [rbp-29h] BYREF
  LARGE_INTEGER Frequency; // [rsp+48h] [rbp-19h] BYREF
  __int64 v10; // [rsp+50h] [rbp-11h]
  wchar_t *v11[3]; // [rsp+58h] [rbp-9h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp+Fh]
  wchar_t *String[3]; // [rsp+78h] [rbp+17h] BYREF
  unsigned __int64 v14; // [rsp+90h] [rbp+2Fh]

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
  v7 = *(_OWORD *)&off_1802A31E0;
  v8 = *(_OWORD *)&off_1802A31C0;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v8, (const void **)&v7, (char *)this + 96);
  v8 = *(_OWORD *)&off_1802A31D0;
  v7 = *(_OWORD *)&off_1802A31C0;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v7, (const void **)&v8, (char *)this + 104);
  v8 = *(_OWORD *)&off_1802A31B0;
  v7 = *(_OWORD *)&off_1802A31C0;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v7, (const void **)&v8, (char *)this + 112);
  String[2] = 0LL;
  v14 = 7LL;
  LOWORD(String[0]) = 0;
  v11[2] = 0LL;
  v12 = 7LL;
  LOWORD(v11[0]) = 0;
  v8 = *(_OWORD *)&off_1802A31A0;
  v7 = *(_OWORD *)&off_1802A31C0;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v7, (const void **)&v8, String);
  v8 = *(_OWORD *)&off_1802A3190;
  v7 = *(_OWORD *)&off_1802A31C0;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v7, (const void **)&v8, v11);
  v2 = (const wchar_t *)String;
  if ( v14 >= 8 )
    v2 = String[0];
  v3 = _wtof(v2);
  *((double *)this + 15) = v3;
  if ( v3 == 0.0 )
    *((_QWORD *)this + 13) = 0LL;
  v4 = (const wchar_t *)v11;
  if ( v12 >= 8 )
    v4 = v11[0];
  v5 = _wtof(v4);
  *((double *)this + 16) = v5;
  if ( v5 == 0.0 )
    *((_QWORD *)this + 14) = 0LL;
  std::wstring::_Tidy_deallocate((__int64)v11);
  std::wstring::_Tidy_deallocate((__int64)String);
  return this;
}
