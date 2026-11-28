/*
 * XREFs of _lambda_32fdf5d98690d6d11442a1f16a2223d7_::__lambda_32fdf5d98690d6d11442a1f16a2223d7_ @ 0x1800BA83C
 * Callers:
 *     _Windows::Internal::COperationLambdaVar_0__lambda_32fdf5d98690d6d11442a1f16a2223d7__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_32fdf5d98690d6d11442a1f16a2223d7__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_32fdf5d98690d6d11442a1f16a2223d7____::_1_::dtor$1 @ 0x1800BA318 (_Windows--Internal--COperationLambdaVar_0__lambda_32fdf5d98690d6d11442a1f16a2223d7__ea_1800BA318.c)
 *     ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1802178B0 (-Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 *     _CPenWorkspaceExperienceManager::Execute_::_1_::dtor$1 @ 0x18021798F (_CPenWorkspaceExperienceManager--Execute_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UIPenWorkspaceExperienceManager2@5678@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BB810 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExpe.c)
 */

int __fastcall lambda_32fdf5d98690d6d11442a1f16a2223d7_::__lambda_32fdf5d98690d6d11442a1f16a2223d7_(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager2,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch> **a1)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager2,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch> *v1; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    LODWORD(v1) = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager2,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Release(v1);
  }
  return (int)v1;
}
