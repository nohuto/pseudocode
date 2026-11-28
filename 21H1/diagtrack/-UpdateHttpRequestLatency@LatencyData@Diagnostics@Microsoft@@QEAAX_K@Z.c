/*
 * XREFs of ?UpdateHttpRequestLatency@LatencyData@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180024954
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180023D08 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LatencyData::UpdateHttpRequestLatency(
        Microsoft::Diagnostics::LatencyData *this,
        __int64 a2)
{
  double v3; // xmm6_8

  if ( a2 < 0 )
    v3 = (double)(int)(a2 & 1 | ((unsigned __int64)a2 >> 1)) + (double)(int)(a2 & 1 | ((unsigned __int64)a2 >> 1));
  else
    v3 = (double)(int)a2;
  std::_Mutex_base::lock((Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
  ++*((_QWORD *)this + 14);
  *((double *)this + 16) = v3 / 60000.0 + *((double *)this + 16);
  std::_Mutex_base::unlock((Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
}
