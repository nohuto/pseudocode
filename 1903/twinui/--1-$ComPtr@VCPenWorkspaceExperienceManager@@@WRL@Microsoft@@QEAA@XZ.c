/*
 * XREFs of ??1?$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18021629C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CPenWorkspaceExperienceManager_IInspectable_IServiceProvider___&__::_1_::dtor$2 @ 0x1800D9A33 (_Microsoft--WRL--Details--MakeAndInitialize_CPenWorkspaceExperienceManager_IInspectable_IService.c)
 *     _CPenWorkspaceExperienceManager::Execute_::_1_::dtor$0 @ 0x180217983 (_CPenWorkspaceExperienceManager--Execute_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UIPenWorkspaceExperienceManager2@5678@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BB810 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExpe.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::~ComPtr<CPenWorkspaceExperienceManager>(
        Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager> *this)
{
  CPenWorkspaceExperienceManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager2,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Release(ptr);
  }
}
