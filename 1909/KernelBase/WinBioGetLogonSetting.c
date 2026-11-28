/*
 * XREFs of WinBioGetLogonSetting @ 0x180084B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall WinBioGetLogonSetting(BOOLEAN *Value, PWINBIO_SETTING_SOURCE_TYPE Source)
{
  *Value = 1;
  *Source = 1;
}
