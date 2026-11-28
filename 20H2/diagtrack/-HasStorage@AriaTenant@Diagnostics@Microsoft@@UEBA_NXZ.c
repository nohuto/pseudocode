/*
 * XREFs of ?HasStorage@AriaTenant@Diagnostics@Microsoft@@UEBA_NXZ @ 0x18013D780
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::AriaTenant::HasStorage(Microsoft::Diagnostics::AriaTenant *this)
{
  Microsoft::Diagnostics::AriaTenant *v1; // rdi
  std::_Mutex_base *v2; // rbx

  v1 = this;
  v2 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
  LOBYTE(v1) = *((_QWORD *)v1 + 14) != 0LL;
  std::_Mutex_base::unlock(v2);
  return (char)v1;
}
