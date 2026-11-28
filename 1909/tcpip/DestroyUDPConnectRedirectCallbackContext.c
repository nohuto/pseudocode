/*
 * XREFs of DestroyUDPConnectRedirectCallbackContext @ 0x1C00C4018
 * Callers:
 *     UdpConnectRedirect @ 0x1C00C3E58 (UdpConnectRedirect.c)
 *     UDPConnectRedirectCallback @ 0x1C014E8C0 (UDPConnectRedirectCallback.c)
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
