/*
 * XREFs of ?Invoke_ProcessNextEvent@UtcManaged@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F8D38
 * Callers:
 *     ?InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x1800F8A0C (-InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??1?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x180037A7C (--1-$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180038B28 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?unlock_shared@shared_timed_mutex@std@@QEAAXXZ @ 0x1800F30C4 (-unlock_shared@shared_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UtcManaged::Invoke_ProcessNextEvent(_Mtx_t this, _QWORD *a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  char v7; // di
  char v8; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _Mtx_t v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = this;
  v4 = _Mtx_lock(this);
  if ( v4 )
    std::_Throw_C_error(v4);
  if ( *((_BYTE *)this + 228) || (v5 = *((_DWORD *)this + 56), v5 == -1) )
  {
    std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(&v10);
    v7 = 0;
    v8 = 1;
  }
  else
  {
    *((_DWORD *)this + 56) = v5 + 1;
    v6 = _Mtx_unlock(this);
    if ( v6 )
      std::_Throw_C_error(v6);
    v7 = 1;
    v8 = 0;
  }
  if ( v8 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      103LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcManaged.h",
      (const char *)0x8007045BLL);
  (*((void (__fastcall **)(_QWORD, _QWORD))this + 30))(*a2, a2[1]);
  if ( v7 )
    std::shared_timed_mutex::unlock_shared((char *)this);
}
