/*
 * XREFs of FlIfpDeregisterNdisIfProvider @ 0x1C01A4B80
 * Callers:
 *     FlIfStart @ 0x1C01A4950 (FlIfStart.c)
 *     FlIfStop @ 0x1C01A49E0 (FlIfStop.c)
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
