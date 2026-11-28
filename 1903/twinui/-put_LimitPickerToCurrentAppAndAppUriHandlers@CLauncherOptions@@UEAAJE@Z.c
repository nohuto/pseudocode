/*
 * XREFs of ?put_LimitPickerToCurrentAppAndAppUriHandlers@CLauncherOptions@@UEAAJE@Z @ 0x1800917C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::put_LimitPickerToCurrentAppAndAppUriHandlers(
        CLauncherOptions *this,
        unsigned __int8 value)
{
  *((_BYTE *)&this->Microsoft::WRL::Details::ImplementsBase + 2) = value;
  return 0LL;
}
