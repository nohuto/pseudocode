/*
 * XREFs of ReadSsp @ 0x180090F30
 * Callers:
 *     CreateFiberEx @ 0x180066760 (CreateFiberEx.c)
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
