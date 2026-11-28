/*
 * XREFs of ?StopConsumer@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180181AD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180037914 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??R?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@Z @ 0x1801CF008 (--R-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEt.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SevilleTenant::StopConsumer(Microsoft::Diagnostics::SevilleTenant *this)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rdx
  int v6; // eax
  _Mtx_t v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]

  v2 = _Mtx_lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 120));
  if ( v2 )
    std::_Throw_C_error(v2);
  *((_BYTE *)this + 200) = 1;
  v3 = _Mtx_unlock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 120));
  if ( v3 )
    std::_Throw_C_error(v3);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 640));
  v4 = *((_QWORD *)this + 90);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 91), 0xFFFFFFFF);
  }
  v5 = *((_QWORD *)this + 90);
  *((_QWORD *)this + 90) = 0LL;
  if ( v5 )
    std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v4);
  if ( v8 )
  {
    v6 = _Mtx_unlock(v7);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  Microsoft::Diagnostics::HeartBeat::NotifyRealtimeSessionStopped((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 208));
}
