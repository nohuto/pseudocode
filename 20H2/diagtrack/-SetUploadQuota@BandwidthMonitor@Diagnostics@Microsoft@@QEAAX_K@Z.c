/*
 * XREFs of ?SetUploadQuota@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180174AF0
 * Callers:
 *     ?UpdateUploadQuota@Tenant@Diagnostics@Microsoft@@UEAAXK@Z @ 0x18023CC50 (-UpdateUploadQuota@Tenant@Diagnostics@Microsoft@@UEAAXK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::SetUploadQuota(
        Microsoft::Diagnostics::BandwidthMonitor *this,
        __int64 a2)
{
  _InterlockedExchange64((volatile __int64 *)this + 39, a2);
  (*(void (__fastcall **)(Microsoft::Diagnostics::BandwidthMonitor *, _QWORD))(*(_QWORD *)this + 8LL))(this, 0LL);
}
