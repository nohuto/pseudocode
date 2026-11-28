/*
 * XREFs of DestroyUDPConnectRedirectCallbackContext @ 0x1C009235C
 * Callers:
 *     UdpConnectRedirect @ 0x1C009219C (UdpConnectRedirect.c)
 *     UDPConnectRedirectCallback @ 0x1C011B660 (UDPConnectRedirectCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall DestroyUDPConnectRedirectCallbackContext(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[2];
  if ( v2 )
    ExFreePoolWithTag(v2, 0x74727543u);
  ExFreePoolWithTag(P, 0x74727543u);
}
