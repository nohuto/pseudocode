/*
 * XREFs of ?Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x18021AD98
 * Callers:
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@VHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@PEAUISequentialStream@@AEBVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180020710 (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ProxyConfig::Update(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rax
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // edx
  unsigned __int16 *v10; // rax
  __int64 v11; // rcx
  const GUID *v12; // r8
  const GUID *v13; // r9
  int v14; // ecx
  unsigned __int16 *v15; // rax
  int v16; // eax
  _Mtx_t v17; // [rsp+38h] [rbp-39h] BYREF
  char v18; // [rsp+40h] [rbp-31h]
  __int64 v19; // [rsp+48h] [rbp-29h]
  _BYTE v20[32]; // [rsp+58h] [rbp-19h] BYREF
  const GUID *v21; // [rsp+78h] [rbp+7h]
  int v22; // [rsp+80h] [rbp+Fh]
  int v23; // [rsp+84h] [rbp+13h]
  int *v24; // [rsp+88h] [rbp+17h]
  int v25; // [rsp+90h] [rbp+1Fh]
  int v26; // [rsp+94h] [rbp+23h]
  unsigned __int16 *v27; // [rsp+98h] [rbp+27h]
  int v28; // [rsp+A0h] [rbp+2Fh] BYREF
  int v29; // [rsp+A4h] [rbp+33h]

  v19 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v17,
    (struct _Mtx_internal_imp_t *)a1);
  v6 = *(_QWORD *)(a2 + 8);
  if ( a3 < 0 )
  {
    if ( v6 )
    {
      v11 = a1 + 120;
      if ( *(_QWORD *)(a1 + 144) >= 8uLL )
        v11 = *(_QWORD *)(a1 + 120);
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(
             v11,
             *(_QWORD *)(a1 + 136),
             *(unsigned __int16 **)a2,
             _mm_srli_si128(*(__m128i *)a2, 8).m128i_i64[0]) )
      {
        if ( ++*(_DWORD *)(a1 + 152) >= 3u )
        {
          *(_DWORD *)(a1 + 156) = 0;
          if ( hProvider > 4u )
          {
            if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1200uLL) )
            {
              v21 = v13;
              v22 = 4;
              v23 = 0;
              v14 = *(_DWORD *)(a2 + 8);
              v15 = *(unsigned __int16 **)a2;
              v24 = &v28;
              v25 = 2;
              v26 = 0;
              v27 = v15;
              v28 = 2 * v14;
              v29 = 0;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BBF5C, v12, v13, 5u, (EVENT_DATA_DESCRIPTOR *)v20);
            }
          }
        }
      }
    }
    else if ( ++*(_DWORD *)(a1 + 156) >= 3u )
    {
      *(_DWORD *)(a1 + 152) = 0;
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1200uLL) )
        {
          v21 = v8;
          v22 = 4;
          v23 = 0;
          v9 = *(_DWORD *)(a2 + 8);
          v10 = *(unsigned __int16 **)a2;
          v24 = &v28;
          v25 = 2;
          v26 = 0;
          v27 = v10;
          v28 = 2 * v9;
          v29 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BBEF6, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)v20);
        }
      }
    }
  }
  else if ( v6 )
  {
    *(_DWORD *)(a1 + 152) = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 156) = 0;
  }
  if ( v18 )
  {
    v16 = _Mtx_unlock(v17);
    if ( v16 )
      std::_Throw_C_error(v16);
  }
}
