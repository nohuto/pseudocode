/*
 * XREFs of _lambda_5c2bfaa52bf0ed60e0465c66b00bbf22_::__lambda_5c2bfaa52bf0ed60e0465c66b00bbf22_ @ 0x1801A4CDC
 * Callers:
 *     _CPenWorkspaceExperienceManager::Execute_::_1_::dtor$1 @ 0x1801A6655 (_CPenWorkspaceExperienceManager--Execute_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801AA060 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPen_ea_1801AA060.c)
 */

__int64 __fastcall lambda_5c2bfaa52bf0ed60e0465c66b00bbf22_::__lambda_5c2bfaa52bf0ed60e0465c66b00bbf22_(__int64 *a1)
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
