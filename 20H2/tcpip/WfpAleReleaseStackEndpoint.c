/*
 * XREFs of WfpAleReleaseStackEndpoint @ 0x1C012F9B0
 * Callers:
 *     <none>
 * Callees:
 *     InetInspectDereferenceEndpoint @ 0x1C00F0C00 (InetInspectDereferenceEndpoint.c)
 */

void __fastcall WfpAleReleaseStackEndpoint(__int64 a1, int a2)
{
  if ( a1 != -1 )
    InetInspectDereferenceEndpoint(a1, a2);
}
