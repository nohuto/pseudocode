/*
 * XREFs of ?Enable@AriaTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801D77E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D75F0 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AriaTenant::Enable(Microsoft::Diagnostics::AriaTenant *this, int a2, int a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  int v8; // eax

  v6 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
  v7 = _Mtx_lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
  if ( v7 )
    std::_Throw_C_error(v7);
  *((_DWORD *)this + 23) = a2;
  *((_DWORD *)this + 22) = a3;
  Microsoft::Diagnostics::AriaTenant::BringUpSystems(this);
  (*(void (__fastcall **)(Microsoft::Diagnostics::AriaTenant *))(*(_QWORD *)this + 48LL))(this);
  v8 = _Mtx_unlock(v6);
  if ( v8 )
    std::_Throw_C_error(v8);
}
