/*
 * XREFs of ?CacheNeedsRepopulate@UserIdentityCache@Diagnostics@Microsoft@@AEAA_NAEBUUserIdentityCacheEntry@23@AEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x1801C9540
 * Callers:
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@VUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x1801C98C0 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18015E250 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x1801CA64C (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 */

char __fastcall Microsoft::Diagnostics::UserIdentityCache::CacheNeedsRepopulate(__int64 a1, __int64 a2, _QWORD *a3)
{
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 v8; // rcx
  const GUID *v9; // r9
  const GUID *v10; // r8
  const WCHAR *v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v17; // [rsp+60h] [rbp+17h] BYREF
  int v18; // [rsp+68h] [rbp+1Fh]
  int v19; // [rsp+6Ch] [rbp+23h]
  __int64 v20; // [rsp+70h] [rbp+27h]
  int v21; // [rsp+78h] [rbp+2Fh]
  int v22; // [rsp+7Ch] [rbp+33h]

  std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(a3);
  if ( *(_BYTE *)(a1 + 112) )
  {
    if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x101) != 0 && (qword_1802D0108 & 0x101) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023A0CC, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  else
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v8 = *(_QWORD *)(a2 + 32);
    v9 = (const GUID *)(a2 + 40);
    if ( v8 )
    {
      v10 = (const GUID *)(a2 + 24);
      if ( *(_DWORD *)(a2 + 24) == -2147221164 )
      {
        if ( (unsigned int)hProvider > 5
          && (qword_1802D0100 & 0x101) != 0
          && (qword_1802D0108 & 0x101) == qword_1802D0108 )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239F59, v10, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else if ( (v10->Data1 & 0x80000000) == 0 )
      {
        if ( (!*(_BYTE *)(a2 + 16) || *(_DWORD *)(a2 + 20) && *(_DWORD *)(a2 + 20) != 3)
          && *(_QWORD *)&SystemTimeAsFileTime >= v8
                                               + Microsoft::Diagnostics::UserIdentityCache::k_userTicketExpirationFiletime )
        {
          if ( (unsigned int)hProvider > 5
            && (qword_1802D0100 & 0x101) != 0
            && (qword_1802D0108 & 0x101) == qword_1802D0108 )
          {
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239E99, v10, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          return 1;
        }
        if ( (unsigned int)hProvider > 5
          && (qword_1802D0100 & 0x101) != 0
          && (qword_1802D0108 & 0x101) == qword_1802D0108 )
        {
          v12 = *(const WCHAR **)a2;
          if ( *(_QWORD *)(*(_QWORD *)a2 + 24LL) >= 8uLL )
            v12 = *(const WCHAR **)v12;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v17, v12);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239EEB, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(a3, (_QWORD *)a2);
      }
      else
      {
        if ( *(unsigned __int64 *)&SystemTimeAsFileTime >= v8
                                                         + *((_QWORD *)&Microsoft::Diagnostics::UserIdentityCache::k_backOffFiletimeValues.Data1
                                                           + *(unsigned __int8 *)(a2 + 40)) )
        {
          if ( (unsigned int)hProvider > 5
            && (qword_1802D0100 & 0x101) != 0
            && (qword_1802D0108 & 0x101) == qword_1802D0108 )
          {
            v19 = 0;
            v17 = a2 + 40;
            v18 = 1;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239FEC, v10, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          return 1;
        }
        if ( (unsigned int)hProvider > 5
          && (qword_1802D0100 & 0x101) != 0
          && (qword_1802D0108 & 0x101) == qword_1802D0108 )
        {
          v19 = 0;
          v22 = 0;
          v18 = 4;
          v17 = a2 + 24;
          v20 = a2 + 40;
          v21 = 1;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023A04C, v10, v9, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      return 0;
    }
    if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x101) != 0 && (qword_1802D0108 & 0x101) == qword_1802D0108 )
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_180239FB2,
        &Microsoft::Diagnostics::UserIdentityCache::k_backOffFiletimeValues,
        v9,
        2u,
        (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 1;
}
