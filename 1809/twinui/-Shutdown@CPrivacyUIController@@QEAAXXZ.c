/*
 * XREFs of ?Shutdown@CPrivacyUIController@@QEAAXXZ @ 0x1803E6A14
 * Callers:
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803DE430 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180156BA4 (WPP_SF_.c)
 */

void __fastcall CPrivacyUIController::Shutdown(CPrivacyUIController *this)
{
  PVOID *v2; // rcx
  unsigned int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // eax
  __int64 v6; // rdx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v7, (RTL_SRWLOCK *)this + 12);
  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_be442b23eb1b3700efb1bdd12b9bc8a3_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  v3 = *((_DWORD *)this + 38);
  if ( v3 )
  {
    v4 = v3;
    if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 3u )
    {
      WPP_SF_((__int64)v2[2], 0x13u, (__int64)&WPP_be442b23eb1b3700efb1bdd12b9bc8a3_Traceguids);
      v4 = *((unsigned int *)this + 38);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 20) + 32LL))(*((_QWORD *)this + 20), v4);
    *((_DWORD *)this + 38) = 0;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 20);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  v5 = *((_DWORD *)this + 44);
  if ( v5 )
  {
    v6 = v5;
    if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 3u )
    {
      WPP_SF_((__int64)v2[2], 0x14u, (__int64)&WPP_be442b23eb1b3700efb1bdd12b9bc8a3_Traceguids);
      v6 = *((unsigned int *)this + 44);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 23) + 40LL))(*((_QWORD *)this + 23), v6);
    *((_DWORD *)this + 44) = 0;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 23);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
}
