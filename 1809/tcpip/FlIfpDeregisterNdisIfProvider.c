/*
 * XREFs of FlIfpDeregisterNdisIfProvider @ 0x1C01ACA70
 * Callers:
 *     FlIfStart @ 0x1C00E03F0 (FlIfStart.c)
 *     FlIfStop @ 0x1C01AC8D0 (FlIfStop.c)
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
