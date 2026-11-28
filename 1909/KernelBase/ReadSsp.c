/*
 * XREFs of ReadSsp @ 0x180091700
 * Callers:
 *     CreateFiberEx @ 0x180066F20 (CreateFiberEx.c)
 * Callees:
 *     <none>
 */

__int64 ReadSsp()
{
  __int64 result; // rax

  __asm { rdsspq  rax }
  if ( result )
    result += 8LL;
  return result;
}
