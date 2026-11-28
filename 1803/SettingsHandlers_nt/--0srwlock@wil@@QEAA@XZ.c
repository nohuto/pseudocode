/*
 * XREFs of ??0srwlock@wil@@QEAA@XZ @ 0x18008FB84
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$ImplementsMarker@VCActivatedEventArgsBase@@@Details@23@UIApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@UIViewSwitcherProvider@789@U?$CloakedIid@UIMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180072A48 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00U-$ImplementsMarker@VCActivated.c)
 *     ??0CActivatedEventArgsWithViewIdBase@@QEAA@XZ @ 0x18020D1D8 (--0CActivatedEventArgsWithViewIdBase@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

wil::srwlock *__fastcall wil::srwlock::srwlock(wil::srwlock *this)
{
  *(_QWORD *)this = 0LL;
  return this;
}
