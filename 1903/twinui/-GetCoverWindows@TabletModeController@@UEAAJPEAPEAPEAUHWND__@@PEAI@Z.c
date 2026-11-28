/*
 * XREFs of ?GetCoverWindows@TabletModeController@@UEAAJPEAPEAPEAUHWND__@@PEAI@Z @ 0x1803F2900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall TabletModeController::GetCoverWindows(
        TabletModeController *this,
        HWND__ ***coverWindows,
        unsigned int *numCoverWindows)
{
  void *v6; // rcx
  unsigned __int64 m_size; // r9
  HRESULT v8; // ebx
  int *m_pCopy; // r8
  __int64 v10; // r10
  unsigned __int64 v11; // r9
  HWND__ *v12; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+40h] [rbp+8h] BYREF

  *coverWindows = 0LL;
  *numCoverWindows = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    &lock,
    (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase> >);
  m_size = this->m_tmcSwitchActivity.m_activityData.m_failure.m_spStrings.m_size;
  *coverWindows = 0LL;
  if ( !is_mul_ok(m_size, 8uLL) )
  {
    v8 = -2147024362;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x184u,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v8);
    goto LABEL_10;
  }
  v8 = CTCoAllocPolicy::Alloc(v6, 1, 8 * m_size, (void **)coverWindows);
  if ( v8 < 0 )
    goto LABEL_4;
  m_pCopy = this->m_tmcSwitchActivity.m_activityData.m_failure.m_spStrings.m_pCopy;
  v10 = 0LL;
  v11 = this->m_tmcSwitchActivity.m_activityData.m_failure.m_spStrings.m_size & 0x1FFFFFFFFFFFFFFFLL;
  if ( m_pCopy > &m_pCopy[2 * this->m_tmcSwitchActivity.m_activityData.m_failure.m_spStrings.m_size] )
    v11 = 0LL;
  if ( v11 )
  {
    do
    {
      v12 = *(HWND__ **)m_pCopy;
      ++v10;
      m_pCopy += 2;
      (*coverWindows)[(*numCoverWindows)++] = v12;
    }
    while ( v10 != v11 );
  }
  v8 = 0;
LABEL_10:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return (unsigned int)v8;
}
