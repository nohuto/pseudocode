/*
 * XREFs of ?UncollideFileName@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x1802296D8
 * Callers:
 *     ?UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x1802299D0 (-UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTracePr.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18001F5DC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18001FD3C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x1800209BC (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x180031E0C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180031E0C.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180106100 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
_OWORD *__fastcall Microsoft::Diagnostics::Utils::FileSystem::UncollideFileName(
        _OWORD *a1,
        __m128i *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r10
  unsigned int v10; // r14d
  __m128i v11; // xmm6
  __m128i v12; // xmm7
  const WCHAR *p_lpFileName_8; // rcx
  unsigned __int64 *v14; // rbx
  void **v15; // rax
  __int64 v16; // rax
  _QWORD *v17; // rax
  __m128i v19; // [rsp+28h] [rbp-E0h] BYREF
  __m128i v20; // [rsp+38h] [rbp-D0h] BYREF
  __int128 lpFileName_8; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v22; // [rsp+58h] [rbp-B0h]
  char *v23[4]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD Src[4]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v25[32]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v26[4]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v27[32]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v19.m128i_i64[0] = (__int64)a1;
  v6 = a2->m128i_i64[1];
  if ( !v6 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x744,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      a4);
    JUMPOUT(0x1802298D2LL);
  }
  v8 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(a2->m128i_i64[0], v6, 0xFFFFFFFFFFFFFFFFuLL, 46);
  if ( ((v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    v8 = v7;
  v19.m128i_i64[0] = v9;
  v19.m128i_i64[1] = v8;
  v20.m128i_i64[0] = v9 + 2 * v8;
  v20.m128i_i64[1] = v7 - v8;
  std::wstring::wstring(&lpFileName_8, a2);
  v10 = 1;
  v11 = v19;
  v12 = v20;
  while ( 1 )
  {
    p_lpFileName_8 = (const WCHAR *)&lpFileName_8;
    if ( *((_QWORD *)&v22 + 1) >= 8uLL )
      p_lpFileName_8 = (const WCHAR *)lpFileName_8;
    if ( GetFileAttributesW(p_lpFileName_8) == -1 )
      break;
    v19 = v12;
    v14 = (unsigned __int64 *)std::to_wstring(v27, v10);
    std::wstring::wstring(v23, L"-");
    v20 = v11;
    v15 = (void **)Microsoft::Diagnostics::operator+(v26, (__int64)&v20, v23);
    v16 = std::operator+<wchar_t>((__int64)v25, v15, v14);
    v17 = Microsoft::Diagnostics::operator+(Src, v16, &v19);
    std::wstring::operator=((__int64)&lpFileName_8, (__int64)v17);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v25);
    std::wstring::_Tidy_deallocate((__int64)v26);
    std::wstring::_Tidy_deallocate((__int64)v23);
    std::wstring::_Tidy_deallocate((__int64)v27);
    if ( ++v10 >= 0xA )
    {
      std::wstring::wstring(a1, a2);
      goto LABEL_11;
    }
  }
  *a1 = lpFileName_8;
  a1[1] = v22;
  *(_QWORD *)&v22 = 0LL;
  *((_QWORD *)&v22 + 1) = 7LL;
  LOWORD(lpFileName_8) = 0;
LABEL_11:
  std::wstring::_Tidy_deallocate((__int64)&lpFileName_8);
  return a1;
}
