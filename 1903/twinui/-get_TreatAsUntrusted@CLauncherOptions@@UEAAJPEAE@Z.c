/*
 * XREFs of ?get_TreatAsUntrusted@CLauncherOptions@@UEAAJPEAE@Z @ 0x180091730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::get_TreatAsUntrusted(CLauncherOptions *this, unsigned __int8 *pfTreatAsUntrusted)
{
  *pfTreatAsUntrusted = this->_treatAsUntrusted;
  return 0LL;
}
