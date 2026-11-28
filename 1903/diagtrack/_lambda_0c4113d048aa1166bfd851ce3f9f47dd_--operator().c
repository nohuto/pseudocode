/*
 * XREFs of _lambda_0c4113d048aa1166bfd851ce3f9f47dd_::operator() @ 0x18001E078
 * Callers:
 *     wistd::__function::__func__lambda_0c4113d048aa1166bfd851ce3f9f47dd__void___cdecl(void)_::operator() @ 0x18001E180 (wistd--__function--__func__lambda_0c4113d048aa1166bfd851ce3f9f47dd__void___cdecl(void)_--operato.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180039328 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004AAC4 (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B6420 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E018C (-UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall lambda_0c4113d048aa1166bfd851ce3f9f47dd_::operator()(Microsoft::Diagnostics::Tenant **a1)
{
  Microsoft::Diagnostics::Tenant *v2; // rcx
  bool IsEnabled; // al
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  Microsoft::Diagnostics::AsimovUploadQueue *v7; // rcx
  bool v8; // [rsp+30h] [rbp-48h] BYREF
  char pData[32]; // [rsp+38h] [rbp-40h] BYREF
  bool *v10; // [rsp+58h] [rbp-20h]
  __int64 v11; // [rsp+60h] [rbp-18h]

  v2 = *a1;
  if ( *((_BYTE *)v2 + 176) )
  {
    Microsoft::Diagnostics::DevHealthMonTenant::UpdateTenantFromMdm(v2);
    IsEnabled = Microsoft::Diagnostics::Tenant::IsEnabled(*a1);
    v8 = IsEnabled;
    if ( *((_BYTE *)xmmword_1803812C0 + 568) && IsEnabled )
    {
      *(_QWORD *)((*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)*a1 + 32LL))(*a1) + 40) = 0LL;
      Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired(xmmword_1803812C0);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812B0, 0LL, 0LL) )
    {
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
        {
          v11 = 1LL;
          v10 = &v8;
          TlgWrite(v4, &unk_1802E2824, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      v7 = xmmword_1803812B0;
      *((_BYTE *)xmmword_1803812B0 + 386) = v8;
      Microsoft::Diagnostics::AsimovUploadQueue::ConfigureRealtimeTimer(v7);
    }
  }
}
