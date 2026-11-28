/*
 * XREFs of ?get_IgnoreAppUriHandlers@CLauncherOptions@@UEAAJPEAE@Z @ 0x1800916E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::get_IgnoreAppUriHandlers(
        CLauncherOptions *this,
        unsigned __int8 *ignoreAppUriHandlers)
{
  *ignoreAppUriHandlers = BYTE2(this->_viewSizePreference);
  return 0LL;
}
