/*
 * XREFs of sub_1804575F0 @ 0x1804575F0
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteW @ 0x180109400 (ShellExecuteW.c)
 */

__int64 sub_1804575F0()
{
  ShellExecuteW(0LL, 0LL, L"ms-settings:about", 0LL, 0LL, 1);
  return 0LL;
}
