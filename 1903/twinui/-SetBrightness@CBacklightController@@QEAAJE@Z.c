/*
 * XREFs of ?SetBrightness@CBacklightController@@QEAAJE@Z @ 0x18029ACD4
 * Callers:
 *     ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z @ 0x18029B974 (-_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z.c)
 *     ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180403B70 (-OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBacklightController::SetBrightness(CBacklightController *this, unsigned __int8 bLevel)
{
  unsigned int v3; // ebx
  signed int ActiveScheme; // edi
  _GUID *pSchemeGuid; // [rsp+40h] [rbp+8h] BYREF

  this->_bBrightness = bLevel;
  v3 = 0;
  ActiveScheme = PowerGetActiveScheme(0LL, &pSchemeGuid);
  if ( ActiveScheme )
    goto LABEL_6;
  ActiveScheme = PowerWriteACValueIndex(
                   0LL,
                   pSchemeGuid,
                   &GUID_VIDEO_SUBGROUP,
                   &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS,
                   bLevel);
  if ( !ActiveScheme )
  {
    ActiveScheme = PowerWriteDCValueIndex(
                     0LL,
                     pSchemeGuid,
                     &GUID_VIDEO_SUBGROUP,
                     &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS,
                     bLevel);
    if ( !ActiveScheme )
      PowerApplySettingChanges(&GUID_VIDEO_SUBGROUP, &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS);
  }
  LocalFree(pSchemeGuid);
  if ( ActiveScheme )
  {
LABEL_6:
    if ( ActiveScheme > 0 )
      return (unsigned __int16)ActiveScheme | 0x80070000;
    else
      return (unsigned int)ActiveScheme;
  }
  return v3;
}
