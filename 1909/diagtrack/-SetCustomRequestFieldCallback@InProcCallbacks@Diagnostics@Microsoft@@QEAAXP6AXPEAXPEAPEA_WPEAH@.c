/*
 * XREFs of ?SetCustomRequestFieldCallback@InProcCallbacks@Diagnostics@Microsoft@@QEAAXP6AXPEAXPEAPEA_WPEAH@Z0@Z @ 0x1800154B0
 * Callers:
 *     ?Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FEE8 (-Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180045E50 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x1800461F4 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::InProcCallbacks::SetCustomRequestFieldCallback(
        Microsoft::Diagnostics::InProcCallbacks *this,
        void (*a2)(void *, wchar_t **, int *),
        void *a3)
{
  std::_Mutex_base *v4; // rbx

  v4 = (Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 592);
  std::_Mutex_base::lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 592));
  *((_QWORD *)this + 84) = 0LL;
  *((_QWORD *)this + 85) = 0LL;
  std::_Mutex_base::unlock(v4);
}
