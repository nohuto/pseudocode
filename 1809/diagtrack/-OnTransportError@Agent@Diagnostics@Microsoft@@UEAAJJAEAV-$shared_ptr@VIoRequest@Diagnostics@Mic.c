/*
 * XREFs of ?OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CFB50
 * Callers:
 *     <none>
 * Callees:
 *     ?initialize@IoRequestType@Diagnostics@Microsoft@@CAHXZ @ 0x180007E7C (-initialize@IoRequestType@Diagnostics@Microsoft@@CAHXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800530A4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x18005CBB8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CBB8.c)
 *     ?AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800CEC64 (-AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVIT.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x1800CEE98 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800D0818 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?_from_value_loop@IoRequestType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@D_K@Z @ 0x1800D13A4 (-_from_value_loop@IoRequestType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@D_K@Z.c)
 *     ?IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801F6E88 (-IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseHostConnectionTimeoutsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F6EEC (-IncreaseHostConnectionTimeoutsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Agent::OnTransportError(
        Microsoft::Diagnostics::Agent *this,
        int a2,
        _BYTE **a3)
{
  const GUID *v4; // r9
  bool v6; // di
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  __int64 v9; // r8
  const char *v10; // r9
  char v11; // bl
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  _QWORD *v17; // rax
  int v19; // [rsp+38h] [rbp-59h] BYREF
  __m128i v20; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v21[8]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v22; // [rsp+60h] [rbp-31h]
  _BYTE v23[16]; // [rsp+68h] [rbp-29h] BYREF
  _QWORD v24[4]; // [rsp+78h] [rbp-19h] BYREF
  _BYTE v25[32]; // [rsp+98h] [rbp+7h] BYREF
  int *v26; // [rsp+B8h] [rbp+27h]
  __int64 v27; // [rsp+C0h] [rbp+2Fh]

  v22 = -2LL;
  LODWORD(v4) = a2;
  v19 = a2;
  v6 = 0;
  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v26 = &v19;
    v27 = 4LL;
    TlgWrite(v7, &unk_1802AF218, v8, v4, 3u, (EVENT_DATA_DESCRIPTOR *)v25);
    LODWORD(v4) = v19;
  }
  if ( (_DWORD)v4 == -2147024775 )
    Microsoft::Diagnostics::HeartBeat::IncreaseHostConnectionTimeoutsCounter(xmmword_180344FD0);
  else
    Microsoft::Diagnostics::HeartBeat::IncreaseHostConnectionErrorsCounter(xmmword_180344FD0, (unsigned int)v4);
  v11 = *Microsoft::Diagnostics::IoRequest::GetType(*a3, v21, v9, v10);
  Microsoft::Diagnostics::IoRequestType::initialize();
  LOBYTE(v12) = v11;
  v20 = *(__m128i *)Microsoft::Diagnostics::IoRequestType::_from_value_loop(v23, v12, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v20) )
  {
    v13 = `Microsoft::Diagnostics::better_enums::_data_IoRequestType::_name_array'::`2'::value[v20.m128i_i64[1]];
    v20.m128i_i8[0] = 1;
    v20.m128i_i64[1] = v13;
  }
  else
  {
    v20.m128i_i8[0] = 0;
    v20.m128i_i64[1] = 0LL;
  }
  v14 = _mm_srli_si128(v20, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v20) != 0);
  v20.m128i_i64[0] = v14;
  v15 = -1LL;
  do
    ++v15;
  while ( *(_BYTE *)(v14 + v15) );
  v20.m128i_i64[1] = v15;
  v16 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v25, (__int64)&v20, 0xFDE9u);
  std::operator+<wchar_t>((__int64)v24, (__int64)L"Type: ", v16);
  std::wstring::_Tidy_deallocate((__int64)v25);
  v17 = v24;
  if ( v24[3] >= 8uLL )
    v17 = (_QWORD *)v24[0];
  v20.m128i_i64[0] = (__int64)v17;
  v20.m128i_i64[1] = v24[2];
  Microsoft::Diagnostics::InProcCallbacks::AgentConnectivityChanged((_Mtx_t)&pv, 0, v19, &v20);
  if ( v19 == -2147024775 || v19 == -2147023670 )
    v6 = 1;
  Microsoft::Diagnostics::Agent::SignalReset(this, v6);
  std::wstring::_Tidy_deallocate((__int64)v24);
  return 0LL;
}
