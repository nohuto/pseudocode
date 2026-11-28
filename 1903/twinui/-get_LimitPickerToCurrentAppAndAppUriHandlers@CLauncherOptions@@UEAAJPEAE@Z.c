/*
 * XREFs of ?get_LimitPickerToCurrentAppAndAppUriHandlers@CLauncherOptions@@UEAAJPEAE@Z @ 0x180091700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::get_LimitPickerToCurrentAppAndAppUriHandlers(
        CLauncherOptions *this,
        unsigned __int8 *value)
{
  *value = *((_BYTE *)&this->Microsoft::WRL::Details::ImplementsBase + 2);
  return 0LL;
}
