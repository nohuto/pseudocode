/*
 * XREFs of ?OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UEAAXPEAUIMiracastDeviceChallenge@@@Z @ 0x1803CE990
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_SD @ 0x1803CF0E0 (WPP_SF_SD_ea_1803CF0E0.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::OnChallengeComplete(
        AvailableMiracastDeviceEnumerator *this,
        IMiracastDeviceChallenge *pChallenge)
{
  MiracastDeviceChallengeState id; // ebx
  const wchar_t *v5; // rax
  unsigned __int16 v6; // dx
  const _GUID *v7; // r8
  MiracastDeviceChallengeState v8; // ebx
  const wchar_t *v9; // rax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    id = pChallenge->GetChallengeState(pChallenge);
    v5 = pChallenge->GetDeviceInterfaceID(pChallenge);
    WPP_SF_SD(*((_QWORD *)WPP_GLOBAL_Control + 12), v6, v7, v5, id);
  }
  v8 = pChallenge->GetChallengeState(pChallenge);
  v9 = pChallenge->GetDeviceInterfaceID(pChallenge);
  AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceChallengeComplete(
    (AvailableMiracastDeviceEnumerator *)((char *)this - 16),
    v9,
    v8);
}
