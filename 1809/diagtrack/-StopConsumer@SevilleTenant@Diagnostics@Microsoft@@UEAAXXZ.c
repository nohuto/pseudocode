/*
 * XREFs of ?StopConsumer@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801D6F20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1801B44D0 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SevilleTenant::StopConsumer(Microsoft::Diagnostics::SevilleTenant *this)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // rcx
  __int64 (__fastcall ***v5)(_QWORD, __int64); // rdx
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
    (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 656));
  v4 = *((_QWORD *)this + 92);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 93), 0xFFFFFFFF);
  }
  v5 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 92);
  *((_QWORD *)this + 92) = 0LL;
  if ( v5 )
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v4, v5);
  if ( v8 )
  {
    v6 = _Mtx_unlock(v7);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  Microsoft::Diagnostics::HeartBeat::NotifyRealtimeSessionStopped((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 208));
}
