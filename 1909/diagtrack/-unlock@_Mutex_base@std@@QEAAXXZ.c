/*
 * XREFs of ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x1800461F4
 * Callers:
 *     _lambda_848e87debc42dec5270ecf0ff15df077_::operator() @ 0x180013EB8 (_lambda_848e87debc42dec5270ecf0ff15df077_--operator().c)
 *     _lambda_a8db82a7c2f0846068e2336b568e3dd6_::operator() @ 0x180013F7C (_lambda_a8db82a7c2f0846068e2336b568e3dd6_--operator().c)
 *     ?HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180014278 (-HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gs.c)
 *     _lambda_1e61351db13153e30b6a5c34fa443c49_::operator() @ 0x18001445C (_lambda_1e61351db13153e30b6a5c34fa443c49_--operator().c)
 *     ?RetrieveCustomRequestField@InProcCallbacks@Diagnostics@Microsoft@@QEAAXPEAPEA_WPEAH@Z @ 0x1800146E0 (-RetrieveCustomRequestField@InProcCallbacks@Diagnostics@Microsoft@@QEAAXPEAPEA_WPEAH@Z.c)
 *     ?SetCustomRequestFieldCallback@InProcCallbacks@Diagnostics@Microsoft@@QEAAXP6AXPEAXPEAPEA_WPEAH@Z0@Z @ 0x1800154B0 (-SetCustomRequestFieldCallback@InProcCallbacks@Diagnostics@Microsoft@@QEAAXP6AXPEAXPEAPEA_WPEAH@.c)
 *     ?SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180026E60 (-SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18002A0B4 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180060C88 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FEE8 (-Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Mutex_base::unlock(std::_Mutex_base *this)
{
  int v1; // eax

  v1 = _Mtx_unlock(this);
  if ( v1 )
    std::_Throw_C_error(v1);
}
