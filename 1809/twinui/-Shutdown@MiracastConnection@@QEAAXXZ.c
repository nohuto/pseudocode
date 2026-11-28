/*
 * XREFs of ?Shutdown@MiracastConnection@@QEAAXXZ @ 0x180374DA4
 * Callers:
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x180375C2C (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000EF08 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180044C78 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006CDD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800918DC (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDevicesCharmProjectionManagerEventHandlerAdapter_ @ 0x1803729CC (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDev.c)
 *     ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z @ 0x1803737F4 (-ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z.c)
 *     WPP_SF_qS @ 0x180375F98 (WPP_SF_qS.c)
 */

void __fastcall MiracastConnection::Shutdown(MiracastConnection *this)
{
  int v2; // r8d
  RTL_SRWLOCK *v3; // rdi
  __int64 v4; // rcx
  _RTL_CRITICAL_SECTION *v5; // rbx
  volatile int *v6; // rdx
  _RTL_CRITICAL_SECTION *v7; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 104), &v7);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qS(*((_QWORD *)WPP_GLOBAL_Control + 12), 21, v2, (_DWORD)this, *((_QWORD *)this + 7));
  }
  if ( ((*((_DWORD *)this + 36) - 4) & 0xFFFFFFFD) != 0 )
    MiracastConnection::ChangeStateUnderLock((__int64)this, 4, v2);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  v7 = 0LL;
  v3 = (RTL_SRWLOCK *)((char *)this + 160);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v8, (RTL_SRWLOCK *)this + 21);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
    (__int64 *)&v7,
    (volatile int *)this + 40);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  v5 = v7;
  if ( v7 )
  {
    Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDevicesCharmProjectionManagerEventHandlerAdapter_(
      v4,
      (volatile int *)v7,
      v3);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v5,
      v6);
  }
}
