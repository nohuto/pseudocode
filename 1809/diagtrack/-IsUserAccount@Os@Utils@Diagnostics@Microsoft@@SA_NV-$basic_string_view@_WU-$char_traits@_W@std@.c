/*
 * XREFs of ?IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_TlgProvider_t@@@Z @ 0x180112C74
 * Callers:
 *     ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801124A8 (-GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@_WU-$char_tra.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800403E0 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180113FE0 (-Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::Utils::Os::IsUserAccount(__m128i *a1)
{
  __m128i v2; // xmm1
  const WCHAR *v3; // rcx
  bool v4; // bl
  int v5; // eax
  void *v6; // rdx
  unsigned int v7; // r8d
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int32 v10; // ecx
  __int64 v11; // rax
  const GUID *v12; // r8
  const GUID *v13; // r9
  __int32 v14; // edx
  __int64 v15; // rax
  unsigned __int64 v16; // r12
  __int64 v17; // r13
  const GUID *v18; // r8
  const GUID *v19; // r9
  __int32 v20; // ecx
  __int64 v21; // rax
  char v22; // bl
  const struct _TlgProvider_t *v23; // rcx
  const GUID *v24; // r8
  const GUID *v25; // r9
  int cData; // [rsp+28h] [rbp-69h]
  int v28; // [rsp+38h] [rbp-59h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp-51h] BYREF
  int v30; // [rsp+48h] [rbp-49h] BYREF
  _QWORD v31[4]; // [rsp+58h] [rbp-39h] BYREF
  LPCWSTR StringSid[2]; // [rsp+78h] [rbp-19h] BYREF
  __m128i si128; // [rsp+88h] [rbp-9h]
  int *v34; // [rsp+98h] [rbp+7h]
  __int64 v35; // [rsp+A0h] [rbp+Fh]
  __int64 v36; // [rsp+A8h] [rbp+17h]
  int v37; // [rsp+B0h] [rbp+1Fh] BYREF
  int v38; // [rsp+B4h] [rbp+23h]
  int *v39; // [rsp+B8h] [rbp+27h]
  __int64 v40; // [rsp+C0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v31[2] = -2LL;
  hMem = 0LL;
  v2 = *a1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(StringSid[0]) = 0;
  std::wstring::assign((char *)StringSid, (const void *)v2.m128i_i64[0], _mm_srli_si128(v2, 8).m128i_u64[0]);
  hMem = 0LL;
  v3 = (const WCHAR *)StringSid;
  if ( si128.m128i_i64[1] >= 8uLL )
    v3 = StringSid[0];
  v4 = !ConvertStringSidToSidW(v3, &hMem);
  std::wstring::_Tidy_deallocate((__int64)StringSid);
  if ( !v4 )
  {
    v28 = 0;
    v5 = LsaLookupUserAccountType(hMem, &v28);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Log_NtStatus(retaddr, v6, v7, (const char *)(unsigned int)v5, cData);
    }
    else
    {
      if ( v28 )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
        {
          v14 = a1->m128i_i32[2];
          v15 = a1->m128i_i64[0];
          v34 = &v37;
          v35 = 2LL;
          v36 = v15;
          v37 = 2 * v14;
          v38 = 0;
          v30 = (int)v13;
          v39 = &v30;
          v40 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B2831, v12, v13, 5u, (EVENT_DATA_DESCRIPTOR *)StringSid);
        }
        goto LABEL_19;
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
      {
        v10 = a1->m128i_i32[2];
        v11 = a1->m128i_i64[0];
        v34 = &v37;
        v35 = 2LL;
        v36 = v11;
        v37 = 2 * v10;
        v38 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B28C1, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)StringSid);
      }
    }
    v31[0] = L"S-1-5-21-2702878673-795188819-444038987-503";
    v31[1] = 43LL;
    if ( !std::_Traits_find<std::char_traits<wchar_t>>(a1->m128i_i64[0], a1->m128i_u64[1], 0LL, L"S-1-5-21-", 9uLL)
      && (*(__m128i *)StringSid = *a1, (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(StringSid, v31))
      || (v16 = a1->m128i_u64[1],
          v17 = a1->m128i_i64[0],
          !std::_Traits_find<std::char_traits<wchar_t>>(a1->m128i_i64[0], v16, 0LL, L"S-1-12-1-", 9uLL)) )
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
      {
        v20 = a1->m128i_i32[2];
        v21 = a1->m128i_i64[0];
        v34 = &v37;
        v35 = 2LL;
        v36 = v21;
        v37 = 2 * v20;
        v38 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B287E, v18, v19, 4u, (EVENT_DATA_DESCRIPTOR *)StringSid);
      }
LABEL_19:
      v22 = 1;
      goto LABEL_24;
    }
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
    {
      v34 = &v37;
      v35 = 2LL;
      v36 = v17;
      v37 = 2 * v16;
      v38 = 0;
      TlgWrite(v23, &unk_1802B2903, v24, v25, 4u, (EVENT_DATA_DESCRIPTOR *)StringSid);
    }
  }
  v22 = 0;
LABEL_24:
  if ( hMem )
    LocalFree(hMem);
  return v22;
}
