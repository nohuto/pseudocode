/*
 * XREFs of SHELL32_2000 @ 0x18027D480
 * Callers:
 *     SHELL32_945 @ 0x18027D190 (SHELL32_945.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_2000(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return ShellMessageBoxWrapW(0LL, a1, a2, a3, a4);
}
