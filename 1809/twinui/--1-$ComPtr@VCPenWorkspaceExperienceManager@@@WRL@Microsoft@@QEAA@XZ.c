/*
 * XREFs of ??1?$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801FCFDC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CPenWorkspaceExperienceManager_IInspectable_IServiceProvider_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x1800C4100 (_Microsoft--WRL--Details--MakeAndInitialize_CPenWorkspaceExperienceManager_IInspectable_IService.c)
 *     _CPenWorkspaceExperienceManager::Execute_::_1_::dtor$0 @ 0x1801FE8D9 (_CPenWorkspaceExperienceManager--Execute_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180084DC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExpe.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::~ComPtr<CPenWorkspaceExperienceManager>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Release(result);
  }
  return result;
}
