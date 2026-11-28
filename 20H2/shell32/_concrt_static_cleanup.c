/*
 * XREFs of _concrt_static_cleanup @ 0x180110CC8
 * Callers:
 *     j__concrt_static_cleanup @ 0x18013EBE0 (j__concrt_static_cleanup.c)
 * Callees:
 *     sub_18029D6EC @ 0x18029D6EC (sub_18029D6EC.c)
 */

__int64 concrt_static_cleanup()
{
  __int64 result; // rax

  if ( qword_1806D8120 )
    return sub_18029D6EC();
  return result;
}
