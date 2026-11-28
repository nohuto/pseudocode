/*
 * XREFs of _lambda_a456c66bb89380e3971c5f1d4e11be13_::operator() @ 0x1801972EC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a456c66bb89380e3971c5f1d4e11be13__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x18019DBC0 (std--_Func_impl_no_alloc__lambda_a456c66bb89380e3971c5f1d4e11be13__bool_std--basic__ea_18019DBC0.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapSz@_W@@@Z @ 0x180005F68 (--$Write@U_tlgWrapperBinary@@U1@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180070F80 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

char __fastcall lambda_a456c66bb89380e3971c5f1d4e11be13_::operator()(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        int a4,
        __int128 *a5)
{
  __int64 v7; // r8
  __int64 v8; // r9
  const wchar_t *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int128 v13; // [rsp+40h] [rbp-1h] BYREF
  const wchar_t *v14; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v15; // [rsp+58h] [rbp+17h] BYREF
  __int16 v16; // [rsp+60h] [rbp+1Fh]
  _QWORD v17[4]; // [rsp+68h] [rbp+27h] BYREF

  v13 = *a5;
  Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(v17, a4, (__int64)&v13);
  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 524800LL) )
  {
    v9 = (const wchar_t *)v17;
    v10 = a3[1];
    if ( v17[3] >= 8uLL )
      v9 = (const wchar_t *)v17[0];
    v14 = v9;
    v15 = *a3;
    *(_QWORD *)&v13 = *a2;
    v16 = 2 * v10;
    v11 = a2[1];
    LOWORD(v11) = 2 * v11;
    WORD4(v13) = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>>(
      v11,
      byte_180322816,
      v7,
      v8,
      (__int64 *)&v13,
      &v15,
      &v14);
  }
  std::wstring::_Tidy_deallocate((__int64)v17);
  return 1;
}
