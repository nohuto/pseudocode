/*
 * XREFs of ?Enable@AriaTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x18023EFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023EDE8 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AriaTenant::Enable(Microsoft::Diagnostics::AriaTenant *this, int a2, int a3)
{
  std::_Mutex_base *v6; // rbx

  v6 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
  *((_DWORD *)this + 24) = a2;
  *((_DWORD *)this + 23) = a3;
  Microsoft::Diagnostics::AriaTenant::BringUpSystems(this);
  (*(void (__fastcall **)(Microsoft::Diagnostics::AriaTenant *))(*(_QWORD *)this + 56LL))(this);
  std::_Mutex_base::unlock(v6);
}
