/*
 * XREFs of ?ForgetTerminatedCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180393720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000C708 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180039A08 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004B884 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180066330 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801713E4 (WPP_SF_.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_e0173d98402c2484f93ed15b00993970__IDevicesCharmProjectionManagerEventHandlerAdapter_ @ 0x180392604 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_e0173d98402c2484f93ed15b00993970__IDev.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x18039584C (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::ForgetTerminatedCurrentMiracastConnection(RTL_SRWLOCK *this)
{
  bool v2; // bl
  PVOID Ptr; // rcx
  PVOID v4; // rbx
  __int64 v5; // rcx
  _RTL_CRITICAL_SECTION *v6; // rbx
  volatile int *v7; // rdx
  _RTL_CRITICAL_SECTION *v9; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    &v9);
  Ptr = this[13].Ptr;
  if ( Ptr && (*(unsigned __int8 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 56LL))(Ptr) )
  {
    v4 = this[13].Ptr;
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock((DevicesCharmProjectionManager *)this, 0LL);
    v2 = v4 != 0LL;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x29u, (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
    }
    v9 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v10, this + 8);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)&v9, &this[7].Ptr);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
    v6 = v9;
    if ( v9 )
    {
      Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_e0173d98402c2484f93ed15b00993970__IDevicesCharmProjectionManagerEventHandlerAdapter_(
        v5,
        (volatile int *)v9,
        this + 7);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        (__int64)v6,
        v7);
    }
  }
  return 0LL;
}
