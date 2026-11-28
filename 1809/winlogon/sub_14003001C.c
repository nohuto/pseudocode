/*
 * XREFs of sub_14003001C @ 0x14003001C
 * Callers:
 *     sub_14002FF98 @ 0x14002FF98 (sub_14002FF98.c)
 * Callees:
 *     <none>
 */

NTSTATUS sub_14003001C()
{
  NTSTATUS result; // eax

  result = -1073741823;
  if ( !Timer )
    return TpAllocTimer(&Timer, sub_140078330, 0LL, 0LL);
  return result;
}
