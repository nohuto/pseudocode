/*
 * XREFs of ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800C0B3C
 * Callers:
 *     _lambda_133cda2519b5815f3b9023fc4102dd00_::operator() @ 0x1800C0924 (_lambda_133cda2519b5815f3b9023fc4102dd00_--operator().c)
 *     _lambda_e297ea3a45cf992b8d32fc7eb700964c_::operator() @ 0x1800C0A38 (_lambda_e297ea3a45cf992b8d32fc7eb700964c_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __m128i *a4)
{
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  char *v9; // rax
  char *v10; // rdx
  __int64 v11; // rdx
  const GUID *v12; // r8
  const GUID *v13; // r9
  unsigned int v15; // [rsp+30h] [rbp-99h] BYREF
  __int64 v16; // [rsp+38h] [rbp-91h]
  char v17[16]; // [rsp+40h] [rbp-89h] BYREF
  __m128i v18; // [rsp+50h] [rbp-79h]
  char v19[16]; // [rsp+60h] [rbp-69h] BYREF
  __m128i si128; // [rsp+70h] [rbp-59h]
  char pData[32]; // [rsp+80h] [rbp-49h] BYREF
  _DWORD *v22; // [rsp+A0h] [rbp-29h]
  __int64 v23; // [rsp+A8h] [rbp-21h]
  __int64 v24; // [rsp+B0h] [rbp-19h]
  _DWORD v25[2]; // [rsp+B8h] [rbp-11h] BYREF
  _DWORD *v26; // [rsp+C0h] [rbp-9h]
  __int64 v27; // [rsp+C8h] [rbp-1h]
  __int64 v28; // [rsp+D0h] [rbp+7h]
  _DWORD v29[2]; // [rsp+D8h] [rbp+Fh] BYREF
  unsigned int *v30; // [rsp+E0h] [rbp+17h]
  __int64 v31; // [rsp+E8h] [rbp+1Fh]

  v16 = -2LL;
  v7 = *a4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v19 = 0;
  std::wstring::assign(v19, (const void *)v7.m128i_i64[0], _mm_srli_si128(v7, 8).m128i_u64[0]);
  v8 = *a3;
  v18 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v17 = 0;
  std::wstring::assign(v17, (const void *)v8.m128i_i64[0], _mm_srli_si128(v8, 8).m128i_u64[0]);
  v9 = v19;
  if ( si128.m128i_i64[1] >= 8uLL )
    v9 = *(char **)v19;
  v10 = v17;
  if ( v18.m128i_i64[1] >= 8uLL )
    v10 = *(char **)v17;
  v15 = WerpAddFile(a2, v10, 5LL, 0LL, v9, 0LL);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)v19);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
  {
    v22 = v25;
    v23 = 2LL;
    v24 = a3->m128i_i64[0];
    v25[0] = 2 * a3->m128i_i32[2];
    v25[1] = 0;
    v26 = v29;
    v27 = 2LL;
    v28 = a4->m128i_i64[0];
    v29[0] = 2 * a4->m128i_i32[2];
    v29[1] = 0;
    v30 = &v15;
    v31 = v11;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AEBDD, v12, v13, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v15;
}
