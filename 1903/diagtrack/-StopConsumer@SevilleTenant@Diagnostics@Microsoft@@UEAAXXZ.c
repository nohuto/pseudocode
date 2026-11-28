/*
 * XREFs of ?StopConsumer@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E1250
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003B538 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1801BC754 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SevilleTenant::StopConsumer(Microsoft::Diagnostics::SevilleTenant *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  int v4; // eax
  __int64 v5; // rcx
  __int64 (__fastcall ***v6)(_QWORD, __int64); // rdx
  int v7; // eax
  _Mtx_t v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]

  v2 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 128);
  v3 = _Mtx_lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 128));
  if ( v3 )
    std::_Throw_C_error(v3);
  *((_BYTE *)this + 208) = 1;
  v4 = _Mtx_unlock(v2);
  if ( v4 )
    std::_Throw_C_error(v4);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 712));
  v6 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 99);
  if ( v6 )
  {
    ((void (__fastcall *)(_QWORD))(*v6)[1])(*((_QWORD *)this + 99));
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 100), 0xFFFFFFFF);
    v6 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 99);
  }
  *((_QWORD *)this + 99) = 0LL;
  if ( v6 )
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v5, v6);
  if ( v9 )
  {
    v7 = _Mtx_unlock(v8);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  Microsoft::Diagnostics::HeartBeat::NotifyRealtimeSessionStopped((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 216));
}
