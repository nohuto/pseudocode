/*
 * XREFs of ?_GetEffectiveUserPresence@CQuietHoursManager@@AEAA_NXZ @ 0x18005AE50
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18005A960 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CQuietHoursManager::_GetEffectiveUserPresence(CQuietHoursManager *this)
{
  char result; // al

  result = 0;
  if ( this->_fSessionUserIsPresent || this->_fDisplayIsOn )
    return 1;
  return result;
}
