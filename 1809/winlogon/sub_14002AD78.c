/*
 * XREFs of sub_14002AD78 @ 0x14002AD78
 * Callers:
 *     sub_14002AC20 @ 0x14002AC20 (sub_14002AC20.c)
 *     sub_14003B940 @ 0x14003B940 (sub_14003B940.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_14002AD78(void **a1)
{
  void *v1; // rcx
  NTSTATUS result; // eax

  v1 = *a1;
  if ( v1 )
    return LsaClose(v1);
  return result;
}
