/*
 * XREFs of _lambda_bc806a3eddc8c8f774ff89623fc91567_::operator() @ 0x180097678
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_bc806a3eddc8c8f774ff89623fc91567__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x1800A9180 (std--_Func_impl_no_alloc__lambda_bc806a3eddc8c8f774ff89623fc91567__bool_std--basic__ea_1800A9180.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180077AC0 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 */

char __fastcall lambda_bc806a3eddc8c8f774ff89623fc91567_::operator()(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        int a4,
        __int128 *a5)
{
  int v7; // eax
  const WCHAR *v8; // rdx
  int v9; // eax
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  __int128 v13; // [rsp+30h] [rbp-61h] BYREF
  LPCWSTR pwsz[4]; // [rsp+40h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-31h] BYREF
  _DWORD *v16; // [rsp+80h] [rbp-11h]
  __int64 v17; // [rsp+88h] [rbp-9h]
  __int64 v18; // [rsp+90h] [rbp-1h]
  _DWORD v19[2]; // [rsp+98h] [rbp+7h] BYREF
  _DWORD *v20; // [rsp+A0h] [rbp+Fh]
  __int64 v21; // [rsp+A8h] [rbp+17h]
  __int64 v22; // [rsp+B0h] [rbp+1Fh]
  _DWORD v23[2]; // [rsp+B8h] [rbp+27h] BYREF
  _BYTE v24[16]; // [rsp+C0h] [rbp+2Fh] BYREF

  v13 = *a5;
  Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(pwsz, a4, (__int64)&v13);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80200uLL) )
  {
    v19[1] = 0;
    v16 = v19;
    v18 = *a2;
    v7 = 2 * *((_DWORD *)a2 + 2);
    v23[1] = 0;
    v19[0] = v7;
    v8 = (const WCHAR *)pwsz;
    v17 = 2LL;
    v20 = v23;
    v22 = *a3;
    v9 = 2 * *((_DWORD *)a3 + 2);
    v21 = 2LL;
    v23[0] = v9;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v8 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v8);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D4AEF, v10, v11, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  return 1;
}
