/*
 * XREFs of ?DafChallengeCallback@MiracastDeviceChallenge@@CAXPEAXJ@Z @ 0x18031F7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall MiracastDeviceChallenge::DafChallengeCallback(MiracastDeviceChallenge *a1, int a2)
{
  MiracastDeviceChallenge::OnDafChallengeComplete(a1, a2);
}
