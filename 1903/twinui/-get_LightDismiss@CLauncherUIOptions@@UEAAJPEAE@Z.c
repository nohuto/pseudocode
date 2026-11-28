/*
 * XREFs of ?get_LightDismiss@CLauncherUIOptions@@UEAAJPEAE@Z @ 0x1800916F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::get_LightDismiss(CLauncherUIOptions *this, unsigned __int8 *value)
{
  *value = this->m_rcWindowRect.right;
  return 0LL;
}
