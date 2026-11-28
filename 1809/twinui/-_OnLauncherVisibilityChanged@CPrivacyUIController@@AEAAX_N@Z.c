/*
 * XREFs of ?_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z @ 0x1803E7348
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62f5f05c09ad541c08d3152572b0c5dd___::Run @ 0x1803E6620 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_62f5f05c09ad541c08d3152572b0c5dd___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180156BA4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803E78A0 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     WPP_SF_L @ 0x1803E7D6C (WPP_SF_L.c)
 */

void __fastcall CPrivacyUIController::_OnLauncherVisibilityChanged(
        CPrivacyUIController *this,
        unsigned __int8 a2,
        __int64 a3)
{
  PVOID *v5; // rcx
  unsigned __int32 v6; // ebx
  __int64 v7; // rbx
  int v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF
  RTL_SRWLOCK *v10; // [rsp+58h] [rbp+20h] BYREF

  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_be442b23eb1b3700efb1bdd12b9bc8a3_Traceguids, a2);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a2 )
  {
    v6 = _InterlockedExchange((volatile __int32 *)this + 28, 0);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_L(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, a3, v6);
    }
    if ( v6 == 1 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v10, (RTL_SRWLOCK *)this + 12);
      if ( *((_BYTE *)this + 108) )
      {
        *((_BYTE *)this + 104) = 1;
        CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(this);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
    }
  }
  else
  {
    if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 5u )
      WPP_SF_((__int64)v5[2], 0x24u, (__int64)&WPP_be442b23eb1b3700efb1bdd12b9bc8a3_Traceguids);
    v9 = 0LL;
    v7 = *((_QWORD *)this + 26);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v9);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 88LL))(v7, &v9) < 0
      || (*(int (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 23) + 24LL))(
           *((_QWORD *)this + 23),
           v9,
           &v8) < 0
      || v8 )
    {
      _InterlockedExchange((volatile __int32 *)this + 28, 1);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v9);
  }
}
