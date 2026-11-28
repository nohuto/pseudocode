/*
 * XREFs of ?DafChallengeCallback@MiracastDeviceChallenge@@CAXPEAXJ@Z @ 0x1803A26E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall MiracastDeviceChallenge::DafChallengeCallback(MiracastDeviceChallenge *pContext, HRESULT hrError)
{
  MiracastDeviceChallenge::OnDafChallengeComplete(pContext, hrError);
}
