/*
 * XREFs of ?OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800BC2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?initialize@IoRequestType@Diagnostics@Microsoft@@CAHXZ @ 0x1800080BC (-initialize@IoRequestType@Diagnostics@Microsoft@@CAHXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180042EB4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x18004DA20 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004DA20.c)
 *     ?AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BB468 (-AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVIT.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x1800BB668 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800BD214 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?_from_value_loop@IoRequestType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@D_K@Z @ 0x1800BDC64 (-_from_value_loop@IoRequestType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@D_K@Z.c)
 *     ?IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180200AF4 (-IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseHostConnectionTimeoutsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180200B58 (-IncreaseHostConnectionTimeoutsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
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
  char v9; // bl
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  void *v14; // rax
  _QWORD *v15; // rax
  int v17; // [rsp+38h] [rbp-59h] BYREF
  __m128i v18; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v19[8]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v20; // [rsp+60h] [rbp-31h]
  _BYTE v21[16]; // [rsp+68h] [rbp-29h] BYREF
  _QWORD v22[4]; // [rsp+78h] [rbp-19h] BYREF
  _BYTE v23[32]; // [rsp+98h] [rbp+7h] BYREF
  int *v24; // [rsp+B8h] [rbp+27h]
  __int64 v25; // [rsp+C0h] [rbp+2Fh]

  v20 = -2LL;
  LODWORD(v4) = a2;
  v17 = a2;
  v6 = 0;
  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v24 = &v17;
    v25 = 4LL;
    TlgWrite(v7, &unk_1802D6818, v8, v4, 3u, (EVENT_DATA_DESCRIPTOR *)v23);
    LODWORD(v4) = v17;
  }
  if ( (_DWORD)v4 == -2147024775 )
    Microsoft::Diagnostics::HeartBeat::IncreaseHostConnectionTimeoutsCounter(xmmword_1803812C0);
  else
    Microsoft::Diagnostics::HeartBeat::IncreaseHostConnectionErrorsCounter(xmmword_1803812C0, (unsigned int)v4);
  v9 = *Microsoft::Diagnostics::IoRequest::GetType(*a3, v19);
  Microsoft::Diagnostics::IoRequestType::initialize();
  LOBYTE(v10) = v9;
  v18 = *(__m128i *)Microsoft::Diagnostics::IoRequestType::_from_value_loop(v21, v10, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v18) )
  {
    v11 = `Microsoft::Diagnostics::better_enums::_data_IoRequestType::_name_array'::`2'::value[v18.m128i_i64[1]];
    v18.m128i_i8[0] = 1;
    v18.m128i_i64[1] = v11;
  }
  else
  {
    v18.m128i_i8[0] = 0;
    v18.m128i_i64[1] = 0LL;
  }
  v12 = _mm_srli_si128(v18, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v18) != 0);
  v18.m128i_i64[0] = v12;
  v13 = -1LL;
  do
    ++v13;
  while ( *(_BYTE *)(v12 + v13) );
  v18.m128i_i64[1] = v13;
  v14 = (void *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v23, (__int64)&v18);
  std::operator+<wchar_t>((__int64)v22, (__int64)L"Type: ", v14);
  std::wstring::_Tidy_deallocate((__int64)v23);
  v15 = v22;
  if ( v22[3] >= 8uLL )
    v15 = (_QWORD *)v22[0];
  v18.m128i_i64[0] = (__int64)v15;
  v18.m128i_i64[1] = v22[2];
  Microsoft::Diagnostics::InProcCallbacks::AgentConnectivityChanged((_Mtx_t)&pv, 0, v17, (const void **)&v18);
  if ( v17 == -2147024775 || v17 == -2147023670 )
    v6 = 1;
  Microsoft::Diagnostics::Agent::SignalReset(this, v6);
  std::wstring::_Tidy_deallocate((__int64)v22);
  return 0LL;
}
