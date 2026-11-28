/*
 * XREFs of ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180375AAC
 * Callers:
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x180374484 (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYP.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000EF08 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180044C78 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006CDD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800918DC (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDevicesCharmProjectionManagerEventHandlerAdapter_ @ 0x1803729CC (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDev.c)
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x18037588C (-TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVIC.c)
 *     WPP_SF_qSDDD @ 0x1803760E4 (WPP_SF_qSDDD.c)
 */

char __fastcall MiracastConnection::TryUpdateState(__int64 a1, int a2, unsigned int a3)
{
  int v6; // edx
  int v7; // r8d
  char v8; // si
  RTL_SRWLOCK *v9; // rdi
  __int64 v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // rbx
  volatile int *v12; // rdx
  _RTL_CRITICAL_SECTION *v14; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v15; // [rsp+68h] [rbp+20h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)(a1 + 104), &v14);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qSDDD(*((_QWORD *)WPP_GLOBAL_Control + 12), v6, v7, a1, *(_QWORD *)(a1 + 80), *(_DWORD *)(a1 + 144), a2, a3);
  }
  v8 = MiracastConnection::TryTransitionStateFromMiracastStateUnderLock(a1, a2, a3);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
  if ( v8 )
  {
    v14 = 0LL;
    v9 = (RTL_SRWLOCK *)(a1 + 160);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v15, (RTL_SRWLOCK *)(a1 + 168));
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (__int64 *)&v14,
      (volatile int *)(a1 + 160));
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
    v11 = v14;
    if ( v14 )
    {
      Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDevicesCharmProjectionManagerEventHandlerAdapter_(
        v10,
        (volatile int *)v14,
        v9);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        (__int64)v11,
        v12);
    }
  }
  return v8;
}
