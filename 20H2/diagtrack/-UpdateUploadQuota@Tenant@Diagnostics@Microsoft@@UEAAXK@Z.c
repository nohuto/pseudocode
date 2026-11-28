/*
 * XREFs of ?UpdateUploadQuota@Tenant@Diagnostics@Microsoft@@UEAAXK@Z @ 0x18023CC50
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x180069694 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ?SetUploadQuota@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180174AF0 (-SetUploadQuota@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::Tenant::UpdateUploadQuota(
        Microsoft::Diagnostics::Tenant *this,
        unsigned int a2)
{
  __int64 v2; // rsi
  std::_Mutex_base *v4; // rbx
  __int64 v5; // rcx
  __int64 (__fastcall ***v6)(_QWORD, __int64); // rdx

  v2 = a2;
  v4 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  if ( (_DWORD)v2 == -1 )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = 0LL;
    if ( v6 )
      std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v5, v6);
  }
  else
  {
    *((_DWORD *)this + 23) = v2;
    Microsoft::Diagnostics::BandwidthMonitor::SetUploadQuota(
      *((Microsoft::Diagnostics::BandwidthMonitor **)this + 15),
      v2);
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)this + 56LL))(this);
  std::_Mutex_base::unlock(v4);
}
