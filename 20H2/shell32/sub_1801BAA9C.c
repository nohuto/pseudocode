/*
 * XREFs of sub_1801BAA9C @ 0x1801BAA9C
 * Callers:
 *     sub_18006CC00 @ 0x18006CC00 (sub_18006CC00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801BAA9C(int a1)
{
  dword_1806D6860 = a1;
  return (unsigned int)_InterlockedIncrement(&dword_1806D78A0);
}
