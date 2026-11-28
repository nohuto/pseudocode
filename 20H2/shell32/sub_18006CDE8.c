/*
 * XREFs of sub_18006CDE8 @ 0x18006CDE8
 * Callers:
 *     sub_18006CC00 @ 0x18006CC00 (sub_18006CC00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18006CDE8(int a1)
{
  dword_1806D67D8 = a1;
  return (unsigned int)_InterlockedIncrement(&dword_1806D78C0);
}
