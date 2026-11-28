/*
 * XREFs of FlIfpDeregisterNdisIfProvider @ 0x1C01B36DC
 * Callers:
 *     FlIfStart @ 0x1C00D1A20 (FlIfStart.c)
 *     FlIfStop @ 0x1C01B3540 (FlIfStop.c)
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
