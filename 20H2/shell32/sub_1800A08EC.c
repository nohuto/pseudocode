/*
 * XREFs of sub_1800A08EC @ 0x1800A08EC
 * Callers:
 *     sub_1800A0460 @ 0x1800A0460 (sub_1800A0460.c)
 * Callees:
 *     <none>
 */

ULONG sub_1800A08EC()
{
  ULONG result; // eax

  if ( !RegHandle )
    return 0;
  result = EtwEventUnregister(RegHandle);
  RegHandle = 0LL;
  return result;
}
