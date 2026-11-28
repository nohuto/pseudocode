/*
 * XREFs of ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801802A4
 * Callers:
 *     _lambda_1ea153ddd021f84c30fc3aa28cc8b09b_::operator() @ 0x180062E64 (_lambda_1ea153ddd021f84c30fc3aa28cc8b09b_--operator().c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800637C0 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NAEBV-$b.c)
 * Callees:
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1800695C8 (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::Tenant::CanUpload(Microsoft::Diagnostics::Tenant *this, const GUID *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  Microsoft::Diagnostics::BandwidthMonitor *v6; // rcx
  bool CanUpload; // di
  int v8; // eax

  v4 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  v5 = _Mtx_lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)this + 14);
  if ( v6 )
    CanUpload = Microsoft::Diagnostics::BandwidthMonitor::CanUpload(v6, a2);
  else
    CanUpload = 1;
  v8 = _Mtx_unlock(v4);
  if ( v8 )
    std::_Throw_C_error(v8);
  return CanUpload;
}
