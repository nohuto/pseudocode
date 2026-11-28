/*
 * XREFs of ?InvokeOverlayDisplayModeEventTask@GamingOverlayExperienceManager@@AEAAJXZ @ 0x18004B7AC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_230309e0badc6f02105b4f3a5ad61472___::Run @ 0x1800C0690 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_230309e0badc6f02105b4f3a5ad61472___--Run.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004B884 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AEAA?AW4GamingOverlayDisplayMode@GamingOverlay@Internal@Windows@@XZ @ 0x18004B8FC (-DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AEAA-AW4GamingOverlayDisplayMode@Ga.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180066330 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_69aece4f0a7270b469982aafc063827e__Windows::Foundation::IEventHandler_bool___ @ 0x1800AD05C (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_69aece4f0a7270b469982aafc063827e__Wind.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::InvokeOverlayDisplayModeEventTask(
        GamingOverlayExperienceManager *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  int v3; // esi
  bool v4; // cl
  char *v5; // rax
  char *v6; // rsi
  int v7; // edi
  __int64 v8; // rbx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  bool v12; // [rsp+60h] [rbp+28h] BYREF
  __int64 v13; // [rsp+68h] [rbp+30h] BYREF
  char *v14; // [rsp+70h] [rbp+38h] BYREF
  RTL_SRWLOCK *v15; // [rsp+78h] [rbp+40h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 272);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 272));
  v3 = GamingOverlayExperienceManager::DetermineCurrentDisplayMode(this);
  if ( v1 )
    LeaveCriticalSection(v1);
  v4 = v3 == 2;
  if ( this )
    v5 = (char *)this + 128;
  else
    v5 = 0LL;
  v14 = v5;
  v6 = (char *)this + 1120;
  v12 = v4;
  v10[0] = &v14;
  v7 = 0;
  v13 = 0LL;
  v10[1] = &v12;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v15, (RTL_SRWLOCK *)this + 141);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v13, (char *)this + 1120);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v15);
  v8 = v13;
  if ( v13 )
  {
    v7 = Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_69aece4f0a7270b469982aafc063827e__Windows::Foundation::IEventHandler_bool___(
           v10,
           v13,
           v6);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v8);
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCA6,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
  }
  return (unsigned int)v7;
}
