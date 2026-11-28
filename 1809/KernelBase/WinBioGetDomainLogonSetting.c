/*
 * XREFs of WinBioGetDomainLogonSetting @ 0x180084510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall WinBioGetDomainLogonSetting(BOOLEAN *Value, PWINBIO_SETTING_SOURCE_TYPE Source)
{
  *Value = 0;
  *Source = 1;
}
