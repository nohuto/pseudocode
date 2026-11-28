/*
 * XREFs of _lambda_57a7965124e83d0ad6d1b5c2e6535019_::operator() @ 0x18007389C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_57a7965124e83d0ad6d1b5c2e6535019__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x18007F010 (std--_Func_impl_no_alloc__lambda_57a7965124e83d0ad6d1b5c2e6535019__bool_std--basic__ea_18007F010.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180077AC0 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 */

char __fastcall lambda_57a7965124e83d0ad6d1b5c2e6535019_::operator()(__int64 a1, __int64 *a2, __int64 *a3)
{
  int v5; // eax
  const WCHAR *v6; // rdx
  int v7; // eax
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  LPCWSTR pwsz[4]; // [rsp+40h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-31h] BYREF
  _DWORD *v13; // [rsp+80h] [rbp-11h]
  __int64 v14; // [rsp+88h] [rbp-9h]
  __int64 v15; // [rsp+90h] [rbp-1h]
  _DWORD v16[2]; // [rsp+98h] [rbp+7h] BYREF
  _DWORD *v17; // [rsp+A0h] [rbp+Fh]
  __int64 v18; // [rsp+A8h] [rbp+17h]
  __int64 v19; // [rsp+B0h] [rbp+1Fh]
  _DWORD v20[2]; // [rsp+B8h] [rbp+27h] BYREF
  _BYTE v21[16]; // [rsp+C0h] [rbp+2Fh] BYREF

  Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(pwsz);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
  {
    v16[1] = 0;
    v13 = v16;
    v15 = *a2;
    v5 = 2 * *((_DWORD *)a2 + 2);
    v20[1] = 0;
    v16[0] = v5;
    v6 = (const WCHAR *)pwsz;
    v14 = 2LL;
    v17 = v20;
    v19 = *a3;
    v7 = 2 * *((_DWORD *)a3 + 2);
    v18 = 2LL;
    v20[0] = v7;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v6 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, v6);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D3DA2, v8, v9, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  return 1;
}
