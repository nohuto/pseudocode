/*
 * XREFs of ?GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180078E1C
 * Callers:
 *     ?GetProxyServer@SystemStateManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180014B68 (-GetProxyServer@SystemStateManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180017BBC (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800790D8 (-IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
struct _Mtx_internal_imp_t *__fastcall Microsoft::Diagnostics::ProxyConfig::GetProxyOverrideServer(
        Microsoft::Diagnostics::ProxyConfig *this,
        struct _Mtx_internal_imp_t *a2)
{
  const WCHAR *v4; // rbx
  char *v5; // r8
  char *v6; // rcx
  const WCHAR *v7; // rdx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  const WCHAR *v10; // rdx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  int v13; // eax
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  int v16; // eax
  _Mtx_t v18; // [rsp+38h] [rbp-69h] BYREF
  char v19; // [rsp+40h] [rbp-61h]
  __int64 v20; // [rsp+48h] [rbp-59h]
  _QWORD v21[5]; // [rsp+50h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp-29h] BYREF
  char *v23; // [rsp+98h] [rbp-9h] BYREF
  int v24; // [rsp+A0h] [rbp-1h]
  int v25; // [rsp+A4h] [rbp+3h]
  char *v26; // [rsp+A8h] [rbp+7h]
  int v27; // [rsp+B0h] [rbp+Fh]
  int v28; // [rsp+B4h] [rbp+13h]
  _BYTE v29[16]; // [rsp+B8h] [rbp+17h] BYREF

  v20 = -2LL;
  v18 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v18, this);
  (*(void (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 14) + 8LL))(*((_QWORD *)this + 14), v21);
  v4 = (const WCHAR *)((char *)this + 120);
  v5 = (char *)this + 120;
  if ( *((_QWORD *)this + 18) >= 8uLL )
    v5 = *(char **)v4;
  v6 = (char *)v21;
  if ( v21[3] >= 8uLL )
    v6 = (char *)v21[0];
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>(v6, v21[2], v5, *((_QWORD *)this + 17)) )
  {
    std::wstring::operator=((Microsoft::Diagnostics::ProxyConfig *)((char *)this + 120), (__int64)v21);
    *((_DWORD *)this + 38) = 0;
    *((_DWORD *)this + 39) = 0;
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1200uLL) )
      {
        v7 = (const WCHAR *)((char *)this + 120);
        if ( *((_QWORD *)this + 18) >= 8uLL )
          v7 = *(const WCHAR **)v4;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v23, v7);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DA2C4, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  if ( Microsoft::Diagnostics::ProxyConfig::IsProxyOverrideInUse(this) )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1200uLL) )
    {
      v23 = (char *)this + 152;
      v24 = 4;
      v25 = 0;
      v26 = (char *)this + 156;
      v27 = 4;
      v28 = 0;
      v10 = (const WCHAR *)((char *)this + 120);
      if ( *((_QWORD *)this + 18) >= 8uLL )
        v10 = *(const WCHAR **)v4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v10);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DA30A, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::wstring((__int64)a2);
    std::wstring::_Tidy_deallocate((__int64)v21);
    if ( v19 )
    {
      v13 = _Mtx_unlock(v18);
      if ( v13 )
        std::_Throw_C_error(v13);
    }
  }
  else
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1200uLL) )
    {
      v23 = (char *)this + 152;
      v24 = 4;
      v25 = 0;
      v26 = (char *)this + 156;
      v27 = 4;
      v28 = 0;
      if ( *((_QWORD *)this + 18) >= 8uLL )
        v4 = *(const WCHAR **)v4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v4);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DA24B, v14, v15, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::wstring((__int64)a2);
    std::wstring::_Tidy_deallocate((__int64)v21);
    if ( v19 )
    {
      v16 = _Mtx_unlock(v18);
      if ( v16 )
        std::_Throw_C_error(v16);
    }
  }
  return a2;
}
