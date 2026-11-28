/*
 * XREFs of ?_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CA_NK@Z @ 0x1800B7620
 * Callers:
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x180034998 (-_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CApplicationTargetingTracker::_s_IsValidZBIDTarget(unsigned int dwZBid)
{
  int v1; // eax
  bool result; // al

  result = 0;
  if ( dwZBid <= 0x12 )
  {
    v1 = 393554;
    if ( _bittest(&v1, dwZBid) )
      return 1;
  }
  return result;
}
