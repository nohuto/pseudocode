/*
 * XREFs of DestroyUDPConnectRedirectCallbackContext @ 0x1C00C20D8
 * Callers:
 *     UdpConnectRedirect @ 0x1C00C1F18 (UdpConnectRedirect.c)
 *     UDPConnectRedirectCallback @ 0x1C014EEF0 (UDPConnectRedirectCallback.c)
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
