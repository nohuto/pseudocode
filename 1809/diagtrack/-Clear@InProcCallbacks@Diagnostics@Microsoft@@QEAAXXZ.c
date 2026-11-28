/*
 * XREFs of ?Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008ABE0
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180092DAC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?SetCustomRequestFieldCallback@InProcCallbacks@Diagnostics@Microsoft@@QEAAXP6AXPEAXPEAPEA_WPEAH@Z0@Z @ 0x18001720C (-SetCustomRequestFieldCallback@InProcCallbacks@Diagnostics@Microsoft@@QEAAXP6AXPEAXPEAPEA_WPEAH@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800457BC (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180045BD0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::InProcCallbacks::Clear(Microsoft::Diagnostics::InProcCallbacks *this)
{
  void (*v2)(void *, wchar_t **, int *); // rdx
  void *v3; // r8
  bool (*v4)(const struct _CERT_CONTEXT *); // rdx

  std::_Mutex_base::lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 112));
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  std::_Mutex_base::unlock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 112));
  std::_Mutex_base::lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 208));
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  std::_Mutex_base::unlock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 208));
  std::_Mutex_base::lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 304));
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  std::_Mutex_base::unlock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 304));
  Microsoft::Diagnostics::InProcCallbacks::SetCustomRequestFieldCallback(this, v2, v3);
  Microsoft::Diagnostics::InProcCallbacks::SetTrustAnchorsCallback(this, v4);
}
