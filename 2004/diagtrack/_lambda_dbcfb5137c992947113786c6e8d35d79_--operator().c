/*
 * XREFs of _lambda_dbcfb5137c992947113786c6e8d35d79_::operator() @ 0x18023BE68
 * Callers:
 *     wistd::__function::__func__lambda_dbcfb5137c992947113786c6e8d35d79__void___cdecl(void)_::operator() @ 0x18023BF40 (wistd--__function--__func__lambda_dbcfb5137c992947113786c6e8d35d79__void___cdecl(void)_--operato.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004BA4 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18004E874 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CCA0C (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180175438 (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x18023C998 (-UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_dbcfb5137c992947113786c6e8d35d79_::operator()(Microsoft::Diagnostics::Tenant **a1)
{
  Microsoft::Diagnostics::Tenant *v2; // rcx
  char IsEnabled; // al
  char v4; // bl
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  Microsoft::Diagnostics::AsimovUploadQueue *v8; // rcx
  char v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *((_BYTE *)v2 + 184) )
  {
    Microsoft::Diagnostics::DevHealthMonTenant::UpdateTenantFromMdm(v2);
    IsEnabled = Microsoft::Diagnostics::Tenant::IsEnabled(*a1);
    v4 = IsEnabled;
    if ( *((_BYTE *)*(&xmmword_1803829F0 + 1) + 568) && IsEnabled )
    {
      *(_QWORD *)((*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)*a1 + 32LL))(*a1) + 40) = 0LL;
      Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired(*(&xmmword_1803829F0 + 1));
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803829E0 + 1, 0LL, 0LL) )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 128LL) )
      {
        v9 = v4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
          v5,
          byte_18033099A,
          v6,
          v7,
          (__int64)&v9);
      }
      v8 = *(&xmmword_1803829E0 + 1);
      *((_BYTE *)*(&xmmword_1803829E0 + 1) + 386) = v4;
      Microsoft::Diagnostics::AsimovUploadQueue::ConfigureRealtimeTimer(v8);
    }
  }
}
