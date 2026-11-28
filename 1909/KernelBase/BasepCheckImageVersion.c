/*
 * XREFs of BasepCheckImageVersion @ 0x180057F18
 * Callers:
 *     CreateProcessInternalW @ 0x180058660 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall BasepCheckImageVersion(unsigned int a1, unsigned int a2)
{
  return a1 >= 3
      && (a1 != 3 || a2 >= 0xA)
      && a1 <= MEMORY[0x7FFE026C]
      && (a1 != MEMORY[0x7FFE026C] || a2 <= MEMORY[0x7FFE0270]);
}
