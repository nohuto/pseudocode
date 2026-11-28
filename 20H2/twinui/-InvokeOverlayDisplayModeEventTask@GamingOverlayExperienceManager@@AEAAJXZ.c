/*
 * XREFs of ?InvokeOverlayDisplayModeEventTask@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1800B4234
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3aa447810815be38df88f0918c360916___::Run @ 0x1800B4210 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3aa447810815be38df88f0918c360916___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800753E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180083CF4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180094714 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AEAA?AW4GamingOverlayDisplayMode@GamingOverlay@Internal@Windows@@XZ @ 0x18009C06C (-DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AEAA-AW4GamingOverlayDisplayMode@Ga.c)
 *     ??$InvokeDelegates@V_lambda_9479ec71047e0e0cee15a2154a73106e_@@U?$IEventHandler@_N@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_9479ec71047e0e0cee15a2154a73106e_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$IEventHandler@_N@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1800B4324 (--$InvokeDelegates@V_lambda_9479ec71047e0e0cee15a2154a73106e_@@U-$IEventHandler@_N@Foundation@Wi.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::InvokeOverlayDisplayModeEventTask(
        GamingOverlayExperienceManager *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  int v3; // esi
  bool v4; // cl
  char *v5; // rax
  volatile int *v6; // rsi
  RTL_SRWLOCK *v7; // rbx
  int v8; // edi
  __int64 v9; // rbx
  volatile int *v10; // rdx
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  bool v14; // [rsp+60h] [rbp+28h] BYREF
  __int64 v15; // [rsp+68h] [rbp+30h] BYREF
  char *v16; // [rsp+70h] [rbp+38h] BYREF
  RTL_SRWLOCK *v17; // [rsp+78h] [rbp+40h] BYREF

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
  v16 = v5;
  v6 = (volatile int *)((char *)this + 1120);
  v14 = v4;
  v12[0] = &v16;
  v7 = (RTL_SRWLOCK *)((char *)this + 1128);
  v8 = 0;
  v15 = 0LL;
  v12[1] = &v14;
  AcquireSRWLockExclusive(v7);
  v17 = v7;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v15, v6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
  v9 = v15;
  if ( v15 )
  {
    v8 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_9479ec71047e0e0cee15a2154a73106e_,Windows::Foundation::IEventHandler<bool>>(
           v12,
           v15,
           v6);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v9, v10);
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCA4,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
  }
  return (unsigned int)v8;
}
