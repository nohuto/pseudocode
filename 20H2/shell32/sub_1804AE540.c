/*
 * XREFs of sub_1804AE540 @ 0x1804AE540
 * Callers:
 *     sub_1800C7118 @ 0x1800C7118 (sub_1800C7118.c)
 * Callees:
 *     <none>
 */

__int64 sub_1804AE540()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_1806DBD28 )
    return 1LL;
  if ( GetSystemMetrics(67) || GetAsyncKeyState(17) < 0 || GetAsyncKeyState(16) < 0 )
    v0 = 1;
  dword_1806DBD28 = v0;
  return v0;
}
