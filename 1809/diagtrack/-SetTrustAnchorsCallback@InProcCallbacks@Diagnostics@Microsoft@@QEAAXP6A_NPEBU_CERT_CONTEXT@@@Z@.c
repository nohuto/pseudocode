/*
 * XREFs of ?SetTrustAnchorsCallback@InProcCallbacks@Diagnostics@Microsoft@@QEAAXP6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x18001725C
 * Callers:
 *     ?Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008ABE0 (-Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800457BC (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180045BD0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::InProcCallbacks::SetTrustAnchorsCallback(
        Microsoft::Diagnostics::InProcCallbacks *this,
        bool (*a2)(const struct _CERT_CONTEXT *))
{
  std::_Mutex_base *v3; // rbx

  v3 = (Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 688);
  std::_Mutex_base::lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 688));
  *((_QWORD *)this + 96) = 0LL;
  std::_Mutex_base::unlock(v3);
}
