/*
 * XREFs of ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180111B58
 * Callers:
 *     ?CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x18010F95C (-CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18010FCD8 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x180110204 (-DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180192338 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801A9BD4 (-GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180064000 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1W4_STATE_LOCATION_TYPE@@@Z @ 0x180111CE0 (-GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(__int64 a1)
{
  char *v2; // rcx
  __int64 v3; // rax
  int PersistedStateLocation; // eax
  __int128 v6; // [rsp+38h] [rbp-9h] BYREF
  __int64 v7; // [rsp+48h] [rbp+7h]
  __int64 v8; // [rsp+50h] [rbp+Fh]
  __int128 v9; // [rsp+58h] [rbp+17h] BYREF
  char v10[16]; // [rsp+68h] [rbp+27h] BYREF
  __m128i si128; // [rsp+78h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v7 = -2LL;
  v8 = a1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  std::wstring::assign((char *)a1, L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger", 0x2FuLL);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v10 = 0;
  std::wstring::assign(v10, L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger", 0x2FuLL);
  v2 = v10;
  if ( si128.m128i_i64[1] >= 8uLL )
    v2 = *(char **)v10;
  *(_QWORD *)&v6 = v2;
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&v2[2 * v3] );
  *((_QWORD *)&v6 + 1) = v3;
  v9 = v6;
  *(_QWORD *)&v6 = L"ETWAutoLoggerPath";
  *((_QWORD *)&v6 + 1) = 17LL;
  PersistedStateLocation = Microsoft::Diagnostics::Utils::Os::GetPersistedStateLocation(a1, &v6, &v9);
  if ( PersistedStateLocation < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2540LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)(unsigned int)PersistedStateLocation);
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::push_back((void **)a1, 92LL);
  return a1;
}
