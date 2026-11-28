/*
 * XREFs of sub_1C00664C4 @ 0x1C00664C4
 * Callers:
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 * Callees:
 *     <none>
 */

__int64 sub_1C00664C4()
{
  __int64 result; // rax

  if ( qword_1C0034790 )
    return EmProviderDeregister();
  return result;
}
