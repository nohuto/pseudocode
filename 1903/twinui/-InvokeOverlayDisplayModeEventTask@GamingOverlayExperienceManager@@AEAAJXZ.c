/*
 * XREFs of ?InvokeOverlayDisplayModeEventTask@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1800A9FA0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9ffc7d5d21bdb294ca24ca669e129a42___::Run @ 0x1800A9F80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9ffc7d5d21bdb294ca24ca669e129a42___--Run.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004083C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AEAA?AW4GamingOverlayDisplayMode@GamingOverlay@Internal@Windows@@XZ @ 0x180057A0C (-DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AEAA-AW4GamingOverlayDisplayMode@Ga.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_69aece4f0a7270b469982aafc063827e__Windows::Foundation::IEventHandler_bool___ @ 0x1800AA084 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_69aece4f0a7270b469982aafc063827e__Wind.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::InvokeOverlayDisplayModeEventTask(
        GamingOverlayExperienceManager *this)
{
  wil::critical_section *p_m_cs; // rdi
  int v3; // esi
  bool v4; // cl
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> *v5; // rax
  Microsoft::WRL::AgileEventSource<Windows::Foundation::IEventHandler<bool>,Microsoft::WRL::InvokeModeOptions<-2> > *p_m_overlayDisplayModeChangedEventSource; // rsi
  HRESULT v7; // edi
  Microsoft::WRL::Details::EventTargetArray *ptr; // rbx
  Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<bool>,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_69aece4f0a7270b469982aafc063827e> v10; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+20h]
  bool v12; // [rsp+60h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> v13; // [rsp+68h] [rbp+30h] BYREF
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> *v14; // [rsp+70h] [rbp+38h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+78h] [rbp+40h] BYREF

  p_m_cs = &this->m_cs;
  EnterCriticalSection(&this->m_cs.m_cs);
  v3 = GamingOverlayExperienceManager::DetermineCurrentDisplayMode(this);
  if ( p_m_cs )
    LeaveCriticalSection(&p_m_cs->m_cs);
  v4 = v3 == 2;
  if ( this )
    v5 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>;
  else
    v5 = 0LL;
  v14 = v5;
  p_m_overlayDisplayModeChangedEventSource = &this->m_overlayDisplayModeChangedEventSource;
  v12 = v4;
  v10.<args_0> = &v14;
  v7 = 0;
  v13.ptr_ = 0LL;
  v10.<args_1> = &v12;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    &result,
    &this->m_overlayDisplayModeChangedEventSource.targetsPointerLock_.SRWLock_);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
    &v13,
    &this->m_overlayDisplayModeChangedEventSource.targets_);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
  ptr = v13.ptr_;
  if ( v13.ptr_ )
  {
    v7 = Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_69aece4f0a7270b469982aafc063827e__Windows::Foundation::IEventHandler_bool___(
           &v10,
           v13.ptr_,
           p_m_overlayDisplayModeChangedEventSource);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(ptr);
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xC9Eu,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v7);
  }
  return (unsigned int)v7;
}
