/*
 * XREFs of _lambda_ba552c57ca8c1032c91fb682509d0c96_::operator() @ 0x1800149F0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ba552c57ca8c1032c91fb682509d0c96__void_unsigned_long_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x180014CE0 (std--_Func_impl_no_alloc__lambda_ba552c57ca8c1032c91fb682509d0c96__void_unsigned_lo_ea_180014CE0.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C9438 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::SevilleEventlogManager *__fastcall lambda_ba552c57ca8c1032c91fb682509d0c96_::operator()(
        __int64 a1,
        int a2,
        __m128i *a3)
{
  int v4; // ebx
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r9
  __int32 v7; // edx
  __int64 v8; // rax
  Microsoft::Diagnostics::SevilleEventlogManager *result; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  UINT32 cData[2]; // [rsp+28h] [rbp-49h]
  _BYTE v13[40]; // [rsp+40h] [rbp-31h] BYREF
  char pData[32]; // [rsp+68h] [rbp-9h] BYREF
  int *v15; // [rsp+88h] [rbp+17h]
  int v16; // [rsp+90h] [rbp+1Fh]
  int v17; // [rsp+94h] [rbp+23h]
  GUID *p_pActivityId; // [rsp+98h] [rbp+27h]
  int v19; // [rsp+A0h] [rbp+2Fh]
  int v20; // [rsp+A4h] [rbp+33h]
  __int64 v21; // [rsp+A8h] [rbp+37h]
  GUID pActivityId; // [rsp+B0h] [rbp+3Fh] BYREF
  int v23; // [rsp+E0h] [rbp+6Fh] BYREF

  v23 = a2;
  v4 = a2;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
  {
    v15 = &v23;
    v16 = 4;
    v17 = 0;
    v7 = a3->m128i_i32[2];
    v8 = a3->m128i_i64[0];
    p_pActivityId = &pActivityId;
    v19 = 2;
    v20 = 0;
    v21 = v8;
    pActivityId.Data1 = 2 * v7;
    *(_DWORD *)&pActivityId.Data2 = 0;
    TlgWrite(v5, &unk_1802DA148, &pActivityId, v6, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    v4 = v23;
  }
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                          a3->m128i_i64[0],
                          _mm_srli_si128(*a3, 8).m128i_u64[0],
                          L"WinHttpSecureFailureDetails",
                          27LL,
                          *(_QWORD *)cData) )
  {
    result = xmmword_180386450;
    ++*((_DWORD *)xmmword_180386450 + 8);
    *((_DWORD *)result + 9) = v4;
  }
  else
  {
    v10 = std::wstring::wstring(v13, a3);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v11, v10, &unk_180385E50);
    return (Microsoft::Diagnostics::SevilleEventlogManager *)std::wstring::~wstring((__int64)v13);
  }
  return result;
}
