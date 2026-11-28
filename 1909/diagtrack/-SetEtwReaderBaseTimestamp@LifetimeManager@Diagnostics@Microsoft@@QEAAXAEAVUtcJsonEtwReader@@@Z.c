/*
 * XREFs of ?SetEtwReaderBaseTimestamp@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEAVUtcJsonEtwReader@@@Z @ 0x1801BABC0
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1801B3334 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x1801FAA30 (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LifetimeManager::SetEtwReaderBaseTimestamp(
        Microsoft::Diagnostics::LifetimeManager *this,
        struct UtcJsonEtwReader *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  int v6; // eax

  v4 = (Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2096);
  v5 = _Mtx_lock((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2096));
  if ( v5 )
    std::_Throw_C_error(v5);
  JsonEventReaderBase::EnableRawTimestamp(
    a2,
    (const __int64 *)this + 272,
    (const __int64 *)this + 273,
    (const __int64 *)this + 274);
  v6 = _Mtx_unlock(v4);
  if ( v6 )
    std::_Throw_C_error(v6);
}
