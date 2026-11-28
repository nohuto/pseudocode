/*
 * XREFs of IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C0229008
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C0170434 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C01705F8 (IPSecInitiateTunnelKeying.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C0177058 (IPSecDetermineSaMatchInbound.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C0177144 (IPSecDetermineSaMatchOutbound.c)
 *     IPsecFreeIPsecId @ 0x1C021C644 (IPsecFreeIPsecId.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C0228EB4 (IPSecCopyKeyModuleBlob.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0079E1C (WfpNamedPoolFree.c)
 */

__int64 __fastcall IPSecReleaseOwnerShipKeyModuleBlob(PVOID **a1)
{
  PVOID *v1; // rbx
  __int64 result; // rax
  PVOID *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v4 = v1;
  if ( v1 )
  {
    WfpNamedPoolFree(0x626D6B49u, v1 + 1);
    WfpNamedPoolFree(0x626D6B49u, v1 + 3);
    result = WfpNamedPoolFree(0x626D6B49u, (PVOID *)&v4);
    *a1 = 0LL;
  }
  return result;
}
