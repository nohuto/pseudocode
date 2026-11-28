/*
 * XREFs of ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18023C920
 * Callers:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800B786C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     _lambda_1d724e6f70dbf2370ef0c0e989f18afc_::operator() @ 0x18018260C (_lambda_1d724e6f70dbf2370ef0c0e989f18afc_--operator().c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180184B50 (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::Tenant::CanUpload(Microsoft::Diagnostics::Tenant *this, unsigned __int64 a2)
{
  std::_Mutex_base *v4; // rbx
  Microsoft::Diagnostics::BandwidthMonitor *v5; // rcx
  bool CanUpload; // di

  v4 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  v5 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)this + 15);
  if ( v5 )
  {
    CanUpload = Microsoft::Diagnostics::BandwidthMonitor::CanUpload(v5, a2);
    std::_Mutex_base::unlock(v4);
    return CanUpload;
  }
  else
  {
    std::_Mutex_base::unlock(v4);
    return 1;
  }
}
