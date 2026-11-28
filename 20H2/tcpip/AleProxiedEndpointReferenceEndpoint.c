/*
 * XREFs of AleProxiedEndpointReferenceEndpoint @ 0x1C0130E60
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C0084708 (WfpAleIncrementWaitRefEx.c)
 */

char __fastcall AleProxiedEndpointReferenceEndpoint(__int64 a1)
{
  return WfpAleIncrementWaitRefEx(a1 + 104, 1);
}
