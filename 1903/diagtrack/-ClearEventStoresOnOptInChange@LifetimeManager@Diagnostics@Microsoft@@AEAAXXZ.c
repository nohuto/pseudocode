/*
 * XREFs of ?ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180074FA4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180078A88 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18007D620 (-SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1801185C4 (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1801DDD40 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::ClearEventStoresOnOptInChange(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int64 v5; // rcx
  _QWORD v6[8]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp-30h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x30uLL) )
    TlgWrite(v2, &unk_1802D3DE9, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 195, 0LL, 0LL)
    && _InterlockedCompareExchange64((volatile signed __int64 *)this + 213, 0LL, 0LL) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 195) + 48LL))(*((_QWORD *)this + 195));
    v5 = *((_QWORD *)this + 213);
    v6[0] = off_180295EA0;
    v6[7] = v6;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(v5, v6);
    _InterlockedExchange64(*((volatile __int64 **)this + 203), 0LL);
  }
  else
  {
    *((_BYTE *)this + 1860) = 1;
  }
}
