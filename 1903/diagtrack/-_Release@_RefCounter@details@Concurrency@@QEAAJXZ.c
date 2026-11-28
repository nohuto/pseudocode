/*
 * XREFs of ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18004CE34
 * Callers:
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049618 (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1_CancellationTokenState@details@Concurrency@@UEAA@XZ @ 0x180049A10 (--1_CancellationTokenState@details@Concurrency@@UEAA@XZ.c)
 *     ??1cancellation_token_source@Concurrency@@QEAA@XZ @ 0x180049B0C (--1cancellation_token_source@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18004C6A0 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ @ 0x18004CC38 (-_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800647CC (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ??1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800692B0 (--1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009612C (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@UEAA@XZ @ 0x1800EE158 (--1-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@U.c)
 *     ??1_Task_impl_base@details@Concurrency@@UEAA@XZ @ 0x1800EE3D4 (--1_Task_impl_base@details@Concurrency@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Concurrency::details::_RefCounter::_Release(Concurrency::details::_RefCounter *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    (*(void (__fastcall **)(Concurrency::details::_RefCounter *))(*(_QWORD *)this + 8LL))(this);
  return v1;
}
