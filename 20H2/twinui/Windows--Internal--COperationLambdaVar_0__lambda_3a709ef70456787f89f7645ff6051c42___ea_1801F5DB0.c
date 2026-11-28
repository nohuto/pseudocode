/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_3a709ef70456787f89f7645ff6051c42__Windows::Internal::CBasicResult_unsigned_char_0___::_scalar_deleting_destructor_ @ 0x1801F5DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008C9E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExpe.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800B7050 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Windows::Internal::COperationLambdaVar_0__lambda_3a709ef70456787f89f7645ff6051c42__Windows::Internal::CBasicResult_unsigned_char_0___::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  __int64 v4; // rcx

  `eh vector destructor iterator'(a1 + 3, 8uLL, 1, (void (*)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  v4 = a1[1];
  if ( v4 )
  {
    a1[1] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Release(v4);
  }
  *a1 = &CCrashDetector::CHandler::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
