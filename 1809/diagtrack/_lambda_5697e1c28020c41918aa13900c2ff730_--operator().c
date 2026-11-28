/*
 * XREFs of _lambda_5697e1c28020c41918aa13900c2ff730_::operator() @ 0x18005F840
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_5697e1c28020c41918aa13900c2ff730__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x180063A10 (std--_Func_impl_no_alloc__lambda_5697e1c28020c41918aa13900c2ff730__bool_std--basic__ea_180063A10.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180058674 (--$bytes_to_value@K@gslp@@YAAEBKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??$emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAK@Z @ 0x18005D850 (--$emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAK@-$_Tree@V-$_Tmap_traits@V.c)
 */

char __fastcall lambda_5697e1c28020c41918aa13900c2ff730_::operator()(
        __int64 **a1,
        __int64 a2,
        __m128i *a3,
        const char *a4,
        _QWORD *a5)
{
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int32 v10; // eax
  _DWORD v12[4]; // [rsp+30h] [rbp-31h] BYREF
  __int128 v13; // [rsp+40h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-11h] BYREF
  _DWORD *v15; // [rsp+70h] [rbp+Fh]
  __int64 v16; // [rsp+78h] [rbp+17h]
  __int64 v17; // [rsp+80h] [rbp+1Fh]
  _DWORD v18[2]; // [rsp+88h] [rbp+27h] BYREF
  _DWORD *v19; // [rsp+90h] [rbp+2Fh]
  __int64 v20; // [rsp+98h] [rbp+37h]

  if ( (_DWORD)a4 != 4 || *a5 != 4LL )
    return 0;
  v13 = *(_OWORD *)a5;
  v12[0] = *(_DWORD *)gslp::bytes_to_value<unsigned long>(&v13, a2, (__int64)a3, a4);
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
    {
      v16 = 2LL;
      v15 = v18;
      v17 = a3->m128i_i64[0];
      v10 = a3->m128i_i32[2];
      v18[1] = 0;
      v18[0] = 2 * v10;
      v19 = v12;
      v20 = 4LL;
      TlgWrite(v7, &unk_1802AB249, v8, v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::emplace<std::wstring_view &,unsigned long &>(
    *a1,
    (__int64)&v13,
    a3,
    v12);
  return 1;
}
