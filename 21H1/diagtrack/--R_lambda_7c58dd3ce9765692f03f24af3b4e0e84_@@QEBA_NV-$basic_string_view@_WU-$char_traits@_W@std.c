/*
 * XREFs of ??R_lambda_7c58dd3ce9765692f03f24af3b4e0e84_@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18017EBF4
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_7c58dd3ce9765692f03f24af3b4e0e84_@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V23@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@EEAA_N$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@2@0$$QEAK$$QEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180181010 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_7c58dd3ce9765692f03f24af3b4e0e84_@@_NV-$basic_string_vi.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004FE4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18014CB20 (--$bytes_to_value@K@gslp@@YAAEBKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??$emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAK@Z @ 0x18017D608 (--$emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAK@-$_Tree@V-$_Tmap_traits@V.c)
 */

char __fastcall _lambda_7c58dd3ce9765692f03f24af3b4e0e84_::operator()(
        char ***a1,
        __int64 a2,
        __m128i *a3,
        int a4,
        _QWORD *a5)
{
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  int v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = a2;
  if ( a4 != 4 || *a5 != 4LL )
    return 0;
  v11 = *(_OWORD *)a5;
  LODWORD(v12) = *(_DWORD *)gslp::bytes_to_value<unsigned long>(&v11, a2, (__int64)a3);
  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x20000LL) )
  {
    v9 = a3->m128i_i64[1];
    *(_QWORD *)&v11 = a3->m128i_i64[0];
    LOWORD(v9) = 2 * v9;
    v13 = v7;
    WORD4(v11) = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
      v9,
      byte_18031EBD4,
      v7,
      v8,
      (__int64 *)&v11,
      (__int64)&v13);
  }
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::emplace<std::wstring_view &,unsigned long &>(
    *a1,
    (__int64)&v11,
    a3,
    &v12);
  return 1;
}
