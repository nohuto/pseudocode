/*
 * XREFs of ?put_LimitPickerToCurrentAppAndAppUriHandlers@CLauncherOptions@@UEAAJE@Z @ 0x1800B8830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::put_LimitPickerToCurrentAppAndAppUriHandlers(
        CLauncherOptions *this,
        unsigned __int8 value)
{
  *(&this->gap18 + 3) = value;
  return 0LL;
}
