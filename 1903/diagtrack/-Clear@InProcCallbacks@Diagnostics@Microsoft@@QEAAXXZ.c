/*
 * XREFs of ?Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ @ 0x180074EB8
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007DA1C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::InProcCallbacks::Clear(Microsoft::Diagnostics::InProcCallbacks *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax

  v2 = _Mtx_lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 112));
  if ( v2 )
    std::_Throw_C_error(v2);
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  v3 = _Mtx_unlock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 112));
  if ( v3 )
    std::_Throw_C_error(v3);
  v4 = _Mtx_lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 208));
  if ( v4 )
    std::_Throw_C_error(v4);
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  v5 = _Mtx_unlock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 208));
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = _Mtx_lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 304));
  if ( v6 )
    std::_Throw_C_error(v6);
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  v7 = _Mtx_unlock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 304));
  if ( v7 )
    std::_Throw_C_error(v7);
}
