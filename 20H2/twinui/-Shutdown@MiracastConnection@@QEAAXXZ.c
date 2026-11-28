/*
 * XREFs of ?Shutdown@MiracastConnection@@QEAAXXZ @ 0x18036A164
 * Callers:
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x18036B00C (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800753E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180083CF4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008DF6C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180094714 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C0CC4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ??$InvokeDelegates@V_lambda_09bf7d7d0bc086876f9f2b74855529c0_@@UIMiracastConnectionEventHandlerAdapter@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_09bf7d7d0bc086876f9f2b74855529c0_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180367C50 (--$InvokeDelegates@V_lambda_09bf7d7d0bc086876f9f2b74855529c0_@@UIMiracastConnectionEventHandlerA.c)
 *     ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z @ 0x180368B68 (-ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z.c)
 *     WPP_SF_qS @ 0x18036B380 (WPP_SF_qS.c)
 */

void __fastcall MiracastConnection::Shutdown(MiracastConnection *this)
{
  int v2; // r8d
  volatile int *v3; // rdi
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rcx
  _RTL_CRITICAL_SECTION *v6; // rbx
  volatile int *v7; // rdx
  _RTL_CRITICAL_SECTION *v8; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v8, (_RTL_CRITICAL_SECTION *)((char *)this + 104));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qS(*((_QWORD *)WPP_GLOBAL_Control + 12), 21, v2, (_DWORD)this, *((_QWORD *)this + 7));
  }
  if ( ((*((_DWORD *)this + 36) - 4) & 0xFFFFFFFD) != 0 )
    MiracastConnection::ChangeStateUnderLock((__int64)this, 4, v2);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  v8 = 0LL;
  v3 = (volatile int *)((char *)this + 160);
  v4 = (RTL_SRWLOCK *)((char *)this + 168);
  AcquireSRWLockExclusive(v4);
  v9 = v4;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)&v8, v3);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  v6 = v8;
  if ( v8 )
  {
    Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_09bf7d7d0bc086876f9f2b74855529c0_,IMiracastConnectionEventHandlerAdapter>(
      v5,
      (volatile int *)v8,
      (RTL_SRWLOCK *)v3);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v6,
      v7);
  }
}
