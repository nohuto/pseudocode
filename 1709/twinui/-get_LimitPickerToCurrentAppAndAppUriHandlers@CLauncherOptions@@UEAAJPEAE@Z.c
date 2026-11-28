/*
 * XREFs of ?get_LimitPickerToCurrentAppAndAppUriHandlers@CLauncherOptions@@UEAAJPEAE@Z @ 0x1800B8850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::get_LimitPickerToCurrentAppAndAppUriHandlers(
        CLauncherOptions *this,
        unsigned __int8 *value)
{
  *value = *(&this->gap18 + 3);
  return 0LL;
}
