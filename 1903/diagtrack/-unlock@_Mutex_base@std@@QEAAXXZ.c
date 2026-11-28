/*
 * XREFs of ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003BE20
 * Callers:
 *     _lambda_64fe6ccba4c661dc7c132e6af923776b_::operator() @ 0x180013DC8 (_lambda_64fe6ccba4c661dc7c132e6af923776b_--operator().c)
 *     ?SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18001E190 (-SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18001FD58 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180056E48 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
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
