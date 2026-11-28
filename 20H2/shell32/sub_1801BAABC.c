/*
 * XREFs of sub_1801BAABC @ 0x1801BAABC
 * Callers:
 *     sub_18006CC00 @ 0x18006CC00 (sub_18006CC00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801BAABC(int a1)
{
  dword_1806D6808 = a1;
  return (unsigned int)_InterlockedIncrement(&dword_1806D7910);
}
