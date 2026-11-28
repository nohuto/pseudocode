/*
 * XREFs of WinBioGetDomainLogonSetting @ 0x180074090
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
