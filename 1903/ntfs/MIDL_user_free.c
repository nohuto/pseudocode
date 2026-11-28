/*
 * XREFs of MIDL_user_free @ 0x1C0262D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall MIDL_user_free(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
