/*
 * XREFs of WfpAleReleaseStackEndpoint @ 0x1C015C8C0
 * Callers:
 *     <none>
 * Callees:
 *     InetInspectDereferenceEndpoint @ 0x1C01332C0 (InetInspectDereferenceEndpoint.c)
 */

void __fastcall WfpAleReleaseStackEndpoint(__int64 a1, int a2)
{
  if ( a1 != -1 )
    InetInspectDereferenceEndpoint(a1, a2);
}
