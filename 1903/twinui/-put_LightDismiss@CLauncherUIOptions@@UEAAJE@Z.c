/*
 * XREFs of ?put_LightDismiss@CLauncherUIOptions@@UEAAJE@Z @ 0x180166820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::put_LightDismiss(CLauncherUIOptions *this, unsigned __int8 value)
{
  LOBYTE(this->m_rcWindowRect.right) = value != 0;
  return 0LL;
}
