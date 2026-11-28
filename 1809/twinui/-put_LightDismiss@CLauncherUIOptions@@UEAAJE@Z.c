/*
 * XREFs of ?put_LightDismiss@CLauncherUIOptions@@UEAAJE@Z @ 0x18014B410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::put_LightDismiss(CLauncherUIOptions *this, char a2)
{
  *((_BYTE *)this + 108) = a2 != 0;
  return 0LL;
}
