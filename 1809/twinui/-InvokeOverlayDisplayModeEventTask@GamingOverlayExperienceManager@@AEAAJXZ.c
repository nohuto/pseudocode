/*
 * XREFs of ?InvokeOverlayDisplayModeEventTask@GamingOverlayExperienceManager@@AEAAJXZ @ 0x18023635C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_065d84602387f2c40431cf8d2572c5c5___::Run @ 0x18023A010 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_065d84602387f2c40431cf8d2572c5c5___--Run.c)
 * Callees:
 *     ?DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AEAA?AW4GamingOverlayDisplayMode@GamingOverlay@Internal@Windows@@XZ @ 0x180023D50 (-DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AEAA-AW4GamingOverlayDisplayMode@Ga.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006CDD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800918DC (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_8400e5dafda6fd5cb466d2b8aa14fdf1__Windows::Foundation::IEventHandler_bool___ @ 0x18022C334 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_8400e5dafda6fd5cb466d2b8aa14fdf1__Wind.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::InvokeOverlayDisplayModeEventTask(
        GamingOverlayExperienceManager *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  int v3; // esi
  bool v4; // cl
  char *v5; // rax
  RTL_SRWLOCK *v6; // rsi
  int v7; // edi
  volatile int *v8; // rbx
  volatile int *v9; // rdx
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  bool v13; // [rsp+60h] [rbp+28h] BYREF
  volatile int *v14; // [rsp+68h] [rbp+30h] BYREF
  char *v15; // [rsp+70h] [rbp+38h] BYREF
  RTL_SRWLOCK *v16; // [rsp+78h] [rbp+40h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 272);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 272));
  v3 = GamingOverlayExperienceManager::DetermineCurrentDisplayMode((__int64)this);
  if ( v1 )
    LeaveCriticalSection(v1);
  v4 = v3 == 2;
  if ( this )
    v5 = (char *)this + 128;
  else
    v5 = 0LL;
  v15 = v5;
  v6 = (RTL_SRWLOCK *)((char *)this + 1120);
  v13 = v4;
  v11[0] = &v15;
  v7 = 0;
  v14 = 0LL;
  v11[1] = &v13;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v16, (RTL_SRWLOCK *)this + 141);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
    (__int64 *)&v14,
    (volatile int *)this + 280);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
  v8 = v14;
  if ( v14 )
  {
    v7 = Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_8400e5dafda6fd5cb466d2b8aa14fdf1__Windows::Foundation::IEventHandler_bool___(
           (__int64)v11,
           v14,
           v6);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v8,
      v9);
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC6B,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
  }
  return (unsigned int)v7;
}
