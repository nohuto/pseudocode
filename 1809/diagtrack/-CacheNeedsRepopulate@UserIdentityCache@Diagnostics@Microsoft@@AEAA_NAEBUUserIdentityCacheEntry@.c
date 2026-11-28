/*
 * XREFs of ?CacheNeedsRepopulate@UserIdentityCache@Diagnostics@Microsoft@@AEAA_NAEBUUserIdentityCacheEntry@23@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@Z @ 0x180227B68
 * Callers:
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x180227E94 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800815B8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x1800FD7D4 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 */

char __fastcall Microsoft::Diagnostics::UserIdentityCache::CacheNeedsRepopulate(__int64 a1, __int64 a2, _QWORD *a3)
{
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  const GUID *v11; // r8
  const GUID *v12; // r9
  const GUID *v13; // r8
  const GUID *v14; // r9
  __int64 v15; // r10
  const GUID *v17; // r8
  const GUID *v18; // r9
  const GUID *v19; // r10
  const WCHAR *v20; // rdx
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  const GUID *v23; // r8
  const GUID *v24; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  const GUID *v27; // [rsp+60h] [rbp+17h] BYREF
  int v28; // [rsp+68h] [rbp+1Fh]
  int v29; // [rsp+6Ch] [rbp+23h]
  __int64 v30; // [rsp+70h] [rbp+27h]
  int v31; // [rsp+78h] [rbp+2Fh]
  int v32; // [rsp+7Ch] [rbp+33h]

  std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(a3);
  if ( *(_BYTE *)(a1 + 112) )
  {
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BC667, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v8 = *(_QWORD *)(a2 + 32);
    if ( v8 )
    {
      if ( *(_DWORD *)(a2 + 24) == -2147221164 )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BC50D, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      else if ( *(int *)(a2 + 24) >= 0 )
      {
        if ( (!*(_BYTE *)(a2 + 16) || *(_DWORD *)(a2 + 20) && *(_DWORD *)(a2 + 20) != 3)
          && *(_QWORD *)&SystemTimeAsFileTime >= v8
                                               + Microsoft::Diagnostics::UserIdentityCache::k_userTicketExpirationFiletime )
        {
          if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BC421, v23, v24, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
          return 1;
        }
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
        {
          v20 = *(const WCHAR **)a2;
          if ( *(_QWORD *)(*(_QWORD *)a2 + 24LL) >= 8uLL )
            v20 = *(const WCHAR **)v20;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v27, v20);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BC3B3, v21, v22, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(a3, (_QWORD *)a2);
      }
      else
      {
        if ( *(unsigned __int64 *)&SystemTimeAsFileTime >= v8
                                                         + Microsoft::Diagnostics::UserIdentityCache::k_backOffFiletimeValues[*(unsigned __int8 *)(a2 + 40)] )
        {
          if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
          {
            v29 = 0;
            v27 = v19;
            v28 = 1;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BC473, v17, v18, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          return 1;
        }
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
        {
          v29 = 0;
          v32 = 0;
          v28 = 4;
          v27 = v14;
          v30 = v15;
          v31 = 1;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BC566, v13, v14, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      return 0;
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BC4D3, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 1;
}
