/*
 * XREFs of ?Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x180079140
 * Callers:
 *     ?UpdateProxyConfig@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x180014BEC (-UpdateProxyConfig@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180017BBC (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ProxyConfig::Update(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rbx
  const GUID *v7; // r8
  const GUID *v8; // r9
  char *v9; // rax
  char *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  char *v13; // rax
  int v14; // eax
  _Mtx_t v15; // [rsp+38h] [rbp-39h] BYREF
  char v16; // [rsp+40h] [rbp-31h]
  __int64 v17; // [rsp+48h] [rbp-29h]
  _BYTE pData[32]; // [rsp+58h] [rbp-19h] BYREF
  const GUID *v19; // [rsp+78h] [rbp+7h]
  __int64 v20; // [rsp+80h] [rbp+Fh]
  __int64 *v21; // [rsp+88h] [rbp+17h]
  __int64 v22; // [rsp+90h] [rbp+1Fh]
  char *v23; // [rsp+98h] [rbp+27h]
  __int64 v24; // [rsp+A0h] [rbp+2Fh] BYREF

  v17 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v15,
    (struct _Mtx_internal_imp_t *)a1);
  if ( a3 < 0 )
  {
    v6 = *(_QWORD *)(a2 + 8);
    if ( v6 )
    {
      v10 = (char *)(a1 + 120);
      if ( *(_QWORD *)(a1 + 144) >= 8uLL )
        v10 = *(char **)(a1 + 120);
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(
             v10,
             *(_QWORD *)(a1 + 136),
             *(char **)a2,
             _mm_srli_si128(*(__m128i *)a2, 8).m128i_i64[0])
        && ++*(_DWORD *)(a1 + 152) >= 3u )
      {
        *(_DWORD *)(a1 + 156) = 0;
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1200uLL) )
          {
            v19 = v12;
            v20 = 4LL;
            v13 = *(char **)a2;
            v21 = &v24;
            v22 = 2LL;
            v23 = v13;
            v24 = (unsigned int)(2 * v6);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DA17F, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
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
          v19 = v8;
          v20 = 4LL;
          v9 = *(char **)a2;
          v21 = &v24;
          v22 = 2LL;
          v23 = v9;
          v24 = 0LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DA1E5, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
  }
  else if ( *(_QWORD *)(a2 + 8) )
  {
    *(_DWORD *)(a1 + 152) = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 156) = 0;
  }
  if ( v16 )
  {
    v14 = _Mtx_unlock(v15);
    if ( v14 )
      std::_Throw_C_error(v14);
  }
}
