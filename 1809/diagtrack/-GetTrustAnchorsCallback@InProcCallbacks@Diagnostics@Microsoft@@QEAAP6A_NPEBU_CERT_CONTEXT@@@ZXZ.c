/*
 * XREFs of ?GetTrustAnchorsCallback@InProcCallbacks@Diagnostics@Microsoft@@QEAAP6A_NPEBU_CERT_CONTEXT@@@ZXZ @ 0x180014DA0
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x180082658 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800457BC (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180045BD0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
bool (*__fastcall Microsoft::Diagnostics::InProcCallbacks::GetTrustAnchorsCallback(
        Microsoft::Diagnostics::InProcCallbacks *this))(const struct _CERT_CONTEXT *)
{
  std::_Mutex_base *v2; // rbx
  __int64 v3; // rdi

  v2 = (Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 688);
  std::_Mutex_base::lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 688));
  v3 = *((_QWORD *)this + 96);
  std::_Mutex_base::unlock(v2);
  return (bool (*)(const struct _CERT_CONTEXT *))v3;
}
