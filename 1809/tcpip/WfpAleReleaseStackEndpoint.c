/*
 * XREFs of WfpAleReleaseStackEndpoint @ 0x1C015AE30
 * Callers:
 *     WfpAleEnumEndpoints @ 0x1C0160DCC (WfpAleEnumEndpoints.c)
 * Callees:
 *     InetInspectDereferenceEndpoint @ 0x1C0130990 (InetInspectDereferenceEndpoint.c)
 */

void __fastcall WfpAleReleaseStackEndpoint(__int64 a1, int a2)
{
  if ( a1 != -1 )
    InetInspectDereferenceEndpoint(a1, a2);
}
