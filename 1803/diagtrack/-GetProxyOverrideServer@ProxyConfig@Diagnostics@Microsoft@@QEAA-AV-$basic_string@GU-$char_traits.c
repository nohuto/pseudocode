/*
 * XREFs of ?GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801BD32C
 * Callers:
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0VNetworkCost@23@VHttpMethod@23@0AEBV?$vector@EV?$allocator@E@std@@@5@PEAUISequentialStream@@AEBVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@@Z @ 0x1800CB8DC (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801BD538 (-IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?UpdateTelemetryProxyOverride@ProxyConfig@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BD79C (-UpdateTelemetryProxyOverride@ProxyConfig@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ProxyConfig::GetProxyOverrideServer(
        Microsoft::Diagnostics::ProxyConfig *this,
        __int64 a2)
{
  const WCHAR *v4; // rdx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  int v7; // eax
  const WCHAR *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  int v11; // eax
  _Mtx_t v13; // [rsp+38h] [rbp-29h] BYREF
  char v14; // [rsp+40h] [rbp-21h]
  __int64 v15; // [rsp+48h] [rbp-19h]
  _BYTE pData[32]; // [rsp+58h] [rbp-9h] BYREF
  char *v17; // [rsp+78h] [rbp+17h]
  int v18; // [rsp+80h] [rbp+1Fh]
  int v19; // [rsp+84h] [rbp+23h]
  char *v20; // [rsp+88h] [rbp+27h]
  int v21; // [rsp+90h] [rbp+2Fh]
  int v22; // [rsp+94h] [rbp+33h]
  _BYTE v23[16]; // [rsp+98h] [rbp+37h] BYREF

  v15 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v13, this);
  Microsoft::Diagnostics::ProxyConfig::UpdateTelemetryProxyOverride(this);
  if ( Microsoft::Diagnostics::ProxyConfig::IsProxyOverrideInUse(this) )
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x1200) != 0 && (qword_1802D0108 & 0x1200) == qword_1802D0108 )
    {
      v17 = (char *)this + 800;
      v18 = 4;
      v19 = 0;
      v20 = (char *)this + 804;
      v21 = 4;
      v22 = 0;
      v4 = (const WCHAR *)((char *)this + 768);
      if ( *((_QWORD *)this + 99) >= 8uLL )
        v4 = *(const WCHAR **)v4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v4);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239C37, v5, v6, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::wstring(a2, (__int64)this + 768);
    if ( v14 )
    {
      v7 = _Mtx_unlock(v13);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
  }
  else
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x1200) != 0 && (qword_1802D0108 & 0x1200) == qword_1802D0108 )
    {
      v17 = (char *)this + 800;
      v18 = 4;
      v19 = 0;
      v20 = (char *)this + 804;
      v21 = 4;
      v22 = 0;
      v8 = (const WCHAR *)((char *)this + 768);
      if ( *((_QWORD *)this + 99) >= 8uLL )
        v8 = *(const WCHAR **)v8;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v8);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239B58, v9, v10, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::wstring(a2, (__int64)qword_1802D6A70);
    if ( v14 )
    {
      v11 = _Mtx_unlock(v13);
      if ( v11 )
        std::_Throw_C_error(v11);
    }
  }
  return a2;
}
