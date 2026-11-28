/*
 * XREFs of ?GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@PEAVTenant@23@@Z @ 0x180025100
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180023D08 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x1800B3200 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     <none>
 */

struct Microsoft::Diagnostics::HeartBeat *__fastcall Microsoft::Diagnostics::HeartbeatManager::GetHeartBeat(
        Microsoft::Diagnostics::HeartbeatManager *this,
        struct Microsoft::Diagnostics::Tenant *a2)
{
  if ( a2 )
    return (struct Microsoft::Diagnostics::HeartBeat *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::Tenant *))(*(_QWORD *)a2 + 32LL))(a2);
  else
    return this;
}
