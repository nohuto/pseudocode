/*
 * XREFs of ?SetEtwReaderBaseTimestamp@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEAVUtcJsonEtwReader@@@Z @ 0x18015B348
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180153978 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@1.c)
 * Callees:
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x180196BCC (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LifetimeManager::SetEtwReaderBaseTimestamp(
        Microsoft::Diagnostics::LifetimeManager *this,
        struct UtcJsonEtwReader *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  int v6; // eax

  v4 = (Microsoft::Diagnostics::LifetimeManager *)((char *)this + 1792);
  v5 = _Mtx_lock((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 1792));
  if ( v5 )
    std::_Throw_C_error(v5);
  JsonEventReaderBase::EnableRawTimestamp(
    a2,
    (const __int64 *)this + 234,
    (const __int64 *)this + 235,
    (const __int64 *)this + 236);
  v6 = _Mtx_unlock(v4);
  if ( v6 )
    std::_Throw_C_error(v6);
}
