/*
 * XREFs of ?EndTimers@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180097BDC
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180088A0C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18003B750 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::EndTimers(Microsoft::Diagnostics::SystemStateManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rsi
  int v3; // eax
  _TP_TIMER *v4; // rbx
  int v5; // eax

  v2 = (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 128);
  v3 = _Mtx_lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 128));
  if ( v3 )
    std::_Throw_C_error(v3);
  v4 = (_TP_TIMER *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0LL;
  v5 = _Mtx_unlock(v2);
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( v4 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v4);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)this + 95,
    0LL);
}
