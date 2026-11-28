/*
 * XREFs of ?ClearTargetedApplication@CApplicationTargetingTracker@@UEAAJXZ @ 0x180147930
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180147AA0 (-_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveAp.c)
 */

__int64 __fastcall CApplicationTargetingTracker::ClearTargetedApplication(CApplicationTargetingTracker *this)
{
  CApplicationTargetingTracker::_OnTargetChanged(
    (CApplicationTargetingTracker *)((char *)this - 136),
    ATT_NOTARGET,
    0LL);
  return 0LL;
}
