/*
 * XREFs of _lambda_340cf10f3b607ff68a2371edb1e161bf_::operator() @ 0x18017D3D4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_340cf10f3b607ff68a2371edb1e161bf__void_unsigned_long_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18017EBB0 (std--_Func_impl_no_alloc__lambda_340cf10f3b607ff68a2371edb1e161bf__void_unsigned_lo_ea_18017EBB0.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@@Z @ 0x18000590C (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x180043094 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800A1760 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_340cf10f3b607ff68a2371edb1e161bf_::operator()(__int64 a1, int a2, __m128i *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 result; // rax
  _QWORD *v9; // rax
  _FILETIME v10; // rcx
  int v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF
  __int16 v13; // [rsp+40h] [rbp-28h]

  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 4096LL) )
  {
    v12 = *(_QWORD *)v6;
    v13 = 2 * *(_WORD *)(v6 + 8);
    v11 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary>(
      v5,
      byte_180321047,
      v6,
      v7,
      (__int64)&v11,
      &v12);
  }
  if ( std::_Traits_equal<std::char_traits<wchar_t>>(
         a3->m128i_i64[0],
         _mm_srli_si128(*a3, 8).m128i_i64[0],
         L"WinHttpSecureFailureDetails",
         27LL) )
  {
    result = *((_QWORD *)&xmmword_180382A70 + 1);
    ++*(_DWORD *)(*((_QWORD *)&xmmword_180382A70 + 1) + 32LL);
    *(_DWORD *)(result + 36) = a2;
  }
  else
  {
    v9 = std::wstring::wstring(&v12, a3);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v10, (__int64)v9, (__int64)&unk_180382438);
    return std::wstring::_Tidy_deallocate((__int64)&v12);
  }
  return result;
}
