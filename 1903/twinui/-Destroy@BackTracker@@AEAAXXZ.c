/*
 * XREFs of ?Destroy@BackTracker@@AEAAXXZ @ 0x1803B2CEC
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x18005C590 (-PerformDelayedInitialization@BackTracker@@UEAAJXZ.c)
 *     ?SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005CC70 (-SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803B45F0 (-UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x180046854 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BackTracker::Destroy(BackTracker *this)
{
  ILauncherContract *ptr; // rcx
  ILauncherContract *v3; // rcx
  ITabletModePositionerManager *v4; // rcx
  ITabletModeController *v5; // rcx
  IShellTargetingTracker *v6; // rcx
  IImmersiveLauncher *v7; // rcx

  BackTracker::Reset(this, Started);
  ptr = this->m_launcherBackContract.ptr_;
  if ( ptr )
  {
    ptr->Destroy(ptr);
    v3 = this->m_launcherBackContract.ptr_;
    if ( v3 )
    {
      this->m_launcherBackContract.ptr_ = 0LL;
      v3->Release(v3);
    }
  }
  if ( this->m_tabletModeLayoutChangeCookie )
  {
    ((void (__fastcall *)(ITabletModePositionerManager *))this->m_tabletModePositionerManager.ptr_->UnregisterForAppLayoutChanges)(this->m_tabletModePositionerManager.ptr_);
    this->m_tabletModeLayoutChangeCookie = 0;
  }
  v4 = this->m_tabletModePositionerManager.ptr_;
  if ( v4 )
  {
    this->m_tabletModePositionerManager.ptr_ = 0LL;
    v4->Release(v4);
  }
  if ( this->m_tabletModeChangeCookie )
  {
    ((void (__fastcall *)(ITabletModeController *))this->m_tabletModeController.ptr_->UnregisterForTabletModeChanges)(this->m_tabletModeController.ptr_);
    this->m_tabletModeChangeCookie = 0;
  }
  v5 = this->m_tabletModeController.ptr_;
  if ( v5 )
  {
    this->m_tabletModeController.ptr_ = 0LL;
    v5->Release(v5);
  }
  if ( this->m_viewCollectionCookie )
  {
    ((void (__fastcall *)(IApplicationViewCollection *))this->m_viewCollection.ptr_->UnregisterForApplicationViewChanges)(this->m_viewCollection.ptr_);
    this->m_viewCollectionCookie = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
  if ( this->m_targetingTrackerCookie )
  {
    ((void (__fastcall *)(IShellTargetingTracker *))this->m_shellTargetingTracker.ptr_->UnregisterForTargetingChanges)(this->m_shellTargetingTracker.ptr_);
    this->m_targetingTrackerCookie = 0;
  }
  v6 = this->m_shellTargetingTracker.ptr_;
  if ( v6 )
  {
    this->m_shellTargetingTracker.ptr_ = 0LL;
    v6->Release(v6);
  }
  v7 = this->m_launcher.ptr_;
  if ( v7 )
  {
    this->m_launcher.ptr_ = 0LL;
    v7->Release(v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitorManager);
}
