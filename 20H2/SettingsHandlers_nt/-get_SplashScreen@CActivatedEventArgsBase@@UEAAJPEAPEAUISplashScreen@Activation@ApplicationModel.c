/*
 * XREFs of ?get_SplashScreen@CActivatedEventArgsBase@@UEAAJPEAPEAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x1801CE940
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18021C6DC (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CActivatedEventArgsBase::get_SplashScreen(
        CActivatedEventArgsBase *this,
        struct Windows::ApplicationModel::Activation::ISplashScreen **a2)
{
  struct Windows::ApplicationModel::Activation::ISplashScreen *v4; // rcx

  if ( !*((_BYTE *)this + 101) )
    MicrosoftTelemetryAssertTriggeredNoArgs(this);
  AcquireSRWLockShared((PSRWLOCK)this + 15);
  *a2 = 0LL;
  v4 = (struct Windows::ApplicationModel::Activation::ISplashScreen *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    (*(void (__fastcall **)(struct Windows::ApplicationModel::Activation::ISplashScreen *))(*(_QWORD *)v4 + 8LL))(v4);
    v4 = (struct Windows::ApplicationModel::Activation::ISplashScreen *)*((_QWORD *)this + 11);
  }
  *a2 = v4;
  if ( this != (CActivatedEventArgsBase *)-120LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 15);
  return 0LL;
}
