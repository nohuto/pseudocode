/*
 * XREFs of ?ClearTargetedApplication@CApplicationTargetingTracker@@UEAAJXZ @ 0x180148730
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180148890 (-_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveAp.c)
 */

__int64 __fastcall CApplicationTargetingTracker::ClearTargetedApplication(CApplicationTargetingTracker *this)
{
  CApplicationTargetingTracker::_OnTargetChanged((char *)this - 136, 0LL, 0LL);
  return 0LL;
}
