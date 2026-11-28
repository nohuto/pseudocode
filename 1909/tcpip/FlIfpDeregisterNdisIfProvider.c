/*
 * XREFs of FlIfpDeregisterNdisIfProvider @ 0x1C01B319C
 * Callers:
 *     FlIfStart @ 0x1C00D4370 (FlIfStart.c)
 *     FlIfStop @ 0x1C01B3000 (FlIfStop.c)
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
