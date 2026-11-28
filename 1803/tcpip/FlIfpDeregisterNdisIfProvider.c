/*
 * XREFs of FlIfpDeregisterNdisIfProvider @ 0x1C018E9A4
 * Callers:
 *     FlIfStart @ 0x1C018E760 (FlIfStart.c)
 *     FlIfStop @ 0x1C018E820 (FlIfStop.c)
 * Callees:
 *     <none>
 */

void __fastcall FlIfpDeregisterNdisIfProvider(NDIS_HANDLE *a1)
{
  if ( a1 )
  {
    NdisIfDeregisterProvider(*a1);
    *a1 = 0LL;
  }
}
