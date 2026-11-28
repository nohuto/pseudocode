/*
 * XREFs of ?put_IgnoreAppUriHandlers@CLauncherOptions@@UEAAJE@Z @ 0x1800917B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::put_IgnoreAppUriHandlers(
        CLauncherOptions *this,
        unsigned __int8 ignoreAppUriHandlers)
{
  BYTE2(this->_viewSizePreference) = ignoreAppUriHandlers;
  return 0LL;
}
