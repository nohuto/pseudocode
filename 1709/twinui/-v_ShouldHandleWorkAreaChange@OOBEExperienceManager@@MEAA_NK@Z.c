/*
 * XREFs of ?v_ShouldHandleWorkAreaChange@OOBEExperienceManager@@MEAA_NK@Z @ 0x18033D5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall OOBEExperienceManager::v_ShouldHandleWorkAreaChange(OOBEExperienceManager *this, unsigned int zbid)
{
  bool result; // al

  result = 1;
  if ( zbid != 13 )
    return zbid == 1;
  return result;
}
