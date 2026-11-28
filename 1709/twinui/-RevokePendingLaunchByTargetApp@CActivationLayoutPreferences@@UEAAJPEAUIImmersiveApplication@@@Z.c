/*
 * XREFs of ?RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180194CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x18015D0F0 (-_RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@.c)
 */

__int64 __fastcall CActivationLayoutPreferences::RevokePendingLaunchByTargetApp(
        CActivationLayoutPreferences *this,
        IImmersiveApplication *pImmApp)
{
  _RTL_SRWLOCK *v2; // rbx

  v2 = (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>;
  AcquireSRWLockExclusive((PSRWLOCK)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>);
  CActivationLayoutPreferences::_RevokePendingLaunchByTargetApp(
    (CActivationLayoutPreferences *)((char *)this - 144),
    pImmApp);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
