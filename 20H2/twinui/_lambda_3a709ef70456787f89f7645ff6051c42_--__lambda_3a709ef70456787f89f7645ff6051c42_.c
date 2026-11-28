/*
 * XREFs of _lambda_3a709ef70456787f89f7645ff6051c42_::__lambda_3a709ef70456787f89f7645ff6051c42_ @ 0x1801F3A60
 * Callers:
 *     _Windows::Internal::COperationLambdaVar_0__lambda_3a709ef70456787f89f7645ff6051c42__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_3a709ef70456787f89f7645ff6051c42__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_3a709ef70456787f89f7645ff6051c42____::_1_::dtor$1 @ 0x1801F059D (_Windows--Internal--COperationLambdaVar_0__lambda_3a709ef70456787f89f7645ff6051c42__ea_1801F059D.c)
 *     _CPenWorkspaceExperienceManager::Execute_::_1_::dtor$1 @ 0x1801F74C5 (_CPenWorkspaceExperienceManager--Execute_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008C9E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExpe.c)
 */

__int64 __fastcall lambda_3a709ef70456787f89f7645ff6051c42_::__lambda_3a709ef70456787f89f7645ff6051c42_(__int64 *a1)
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
