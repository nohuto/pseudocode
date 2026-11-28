/*
 * XREFs of ?Invoke_NotifyTimerExpiry@UtcManaged@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F2988
 * Callers:
 *     ?EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800F24F4 (-EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??1?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x180037A7C (--1-$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180038B28 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?unlock_shared@shared_timed_mutex@std@@QEAAXXZ @ 0x1800F30C4 (-unlock_shared@shared_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UtcManaged::Invoke_NotifyTimerExpiry(_Mtx_t this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  char v5; // di
  char v6; // al
  wil::details::in1diag3 *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _Mtx_t v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = this;
  v2 = _Mtx_lock(this);
  if ( v2 )
    std::_Throw_C_error(v2);
  if ( *((_BYTE *)this + 228) || (v3 = *((_DWORD *)this + 56), v3 == -1) )
  {
    std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(&v9);
    v5 = 0;
    v6 = 1;
  }
  else
  {
    *((_DWORD *)this + 56) = v3 + 1;
    v4 = _Mtx_unlock(this);
    if ( v4 )
      std::_Throw_C_error(v4);
    v5 = 1;
    v6 = 0;
  }
  v7 = retaddr;
  if ( v6 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      118LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcManaged.h",
      (const char *)0x8007045BLL);
  (*((void (__fastcall **)(wil::details::in1diag3 *))this + 32))(v7);
  if ( v5 )
    std::shared_timed_mutex::unlock_shared(this);
}
